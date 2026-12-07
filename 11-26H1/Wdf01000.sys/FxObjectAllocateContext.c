/*
 * XREFs of ?FxObjectAllocateContext@@YAJPEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@EPEAPEAX@Z
 * Callers:
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     imp_WdfCxDeviceInitAllocateContext
 * Callees:
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_DDid
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxObjectAllocateContext(
        FX_POOL *Object,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        unsigned __int8 AllowCallbacksOnly,
        void **Context)
{
  _FX_DRIVER_GLOBALS *Flink; // rbx
  _WDF_BIND_INFO *WdfBindInfo; // rax
  char v10; // r8
  __int64 result; // rax
  unsigned int RefCount; // edx
  int v13; // esi
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 flags; // rcx
  __int64 v16; // r8
  int id; // edi
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rax
  ULONG Tag; // ecx
  void *v23; // rax
  FX_POOL **v24; // rax
  FX_POOL **v25; // rdi
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v26; // rax
  unsigned __int64 ContextSizeOverride; // r8
  __int64 v28; // rax
  unsigned __int8 *v29; // rbx
  KIRQL v30; // dl
  volatile __int64 *v31; // rcx
  void (__fastcall *EvtCleanupCallback)(void *); // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  FxTagTracker *NonPagedBytes; // rcx
  const _GUID *RefType; // [rsp+20h] [rbp-78h]
  __m128i v37; // [rsp+60h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  int status; // [rsp+A0h] [rbp+8h] BYREF

  Flink = (_FX_DRIVER_GLOBALS *)Object->NonPagedHead.Flink;
  WdfBindInfo = Flink->WdfBindInfo;
  if ( WdfBindInfo->Version.Major > 1 || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
  {
    v10 = 9;
  }
  else
  {
    v10 = 8;
  }
  result = FxValidateObjectAttributes((_FX_DRIVER_GLOBALS *)Object->NonPagedHead.Flink, Attributes, v10);
  status = result;
  if ( (int)result >= 0 )
  {
    if ( !Attributes->ContextTypeInfo && !AllowCallbacksOnly )
    {
      status = -1073741773;
      WPP_IFR_SF_qd(Flink, 3u, 0xBu, 0xCu, WPP_HandleAPI_cpp_Traceguids, Attributes, -1073741773);
      return (unsigned int)status;
    }
    RefCount = _InterlockedIncrement((volatile signed __int32 *)&Object->NonPagedLock.m_Lock + 1);
    v13 = 0;
    if ( SLOBYTE(Object->NonPagedHead.Blink) < 0 )
    {
      NonPagedBytes = (FxTagTracker *)Object[-1].NonPagedBytes;
      if ( NonPagedBytes )
      {
        FxTagTracker::UpdateTagHistory(
          NonPagedBytes,
          &status,
          519,
          "minkernel\\wdf\\framework\\shared\\object\\handleapi.cpp",
          TagAddRef,
          RefCount);
      }
    }
    ContextTypeInfo = Attributes->ContextTypeInfo;
    flags = 0LL;
    v16 = -1LL;
    if ( ContextTypeInfo )
    {
      flags = Attributes->ContextSizeOverride;
      if ( flags )
      {
LABEL_40:
        v33 = (flags + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v33 < flags )
        {
          status = -1073741675;
          goto LABEL_37;
        }
        v34 = v33 + 48;
        v18 = -1LL;
        if ( v34 >= 0x30 )
        {
          v18 = v34;
        }
        id = v34 < 0x30 ? 0xC0000095 : 0;
LABEL_12:
        v19 = v18;
        v20 = v18;
        if ( id < 0 )
        {
          goto LABEL_54;
        }
        if ( !Flink->FxVerifierHandle )
        {
          goto LABEL_17;
        }
        v21 = v18 + 48;
        if ( v18 + 48 >= v18 )
        {
          v16 = v18 + 48;
        }
        v18 = v16;
        id = v21 < v20 ? 0xC0000095 : 0;
        if ( v21 < v19 )
        {
LABEL_54:
          WPP_IFR_SF_DDid(Flink, v19, v16, v18, RefType, 0, 0, flags, id);
          status = id;
        }
        else
        {
LABEL_17:
          status = id;
          Tag = Flink->Tag;
          v37.m128i_i64[0] = 0LL;
          v37.m128i_i64[1] = 64LL;
          if ( Flink->FxPoolTrackingOn )
          {
            v23 = retaddr;
          }
          else
          {
            v23 = 0LL;
          }
          v24 = FxPoolAllocator(Flink, &Flink->FxPoolFrameworks, &v37, v18, Tag, v23);
          v25 = v24;
          if ( v24 )
          {
            v24[1] = 0LL;
            v24[2] = 0LL;
            v24[3] = 0LL;
            v24[4] = 0LL;
            v24[5] = 0LL;
            *v24 = Object;
            v26 = Attributes->ContextTypeInfo;
            if ( v26 )
            {
              ContextSizeOverride = Attributes->ContextSizeOverride;
              if ( !ContextSizeOverride )
              {
                ContextSizeOverride = v26->ContextSize;
              }
              memset(v25 + 6, 0, (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL);
            }
            v25[4] = (FX_POOL *)Attributes->ContextTypeInfo;
            v28 = WORD1(Object->NonPagedLock.m_Lock);
            if ( (_WORD)v28 )
            {
              v29 = &Object->NonPagedLock.m_DbgFlagIsInitialized + v28;
            }
            else
            {
              v29 = 0LL;
            }
            v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Object->PagedLock.m_Lock.Contention);
            if ( WORD1(Object->NonPagedHead.Blink) == 1 && v29 )
            {
              v31 = (volatile __int64 *)(v29 + 8);
              while ( v29 )
              {
                if ( *((FX_POOL **)v29 + 4) == v25[4] )
                {
                  if ( Context )
                  {
                    *Context = v29 + 48;
                  }
                  v13 = 0x40000000;
                  goto LABEL_36;
                }
                v31 = (volatile __int64 *)(v29 + 8);
                v29 = (unsigned __int8 *)*((_QWORD *)v29 + 1);
              }
              _InterlockedExchange64(v31, (__int64)v25);
              if ( Context )
              {
                *Context = v25 + 6;
              }
              v25[3] = (FX_POOL *)Attributes->EvtDestroyCallback;
              EvtCleanupCallback = Attributes->EvtCleanupCallback;
              if ( EvtCleanupCallback )
              {
                v25[2] = (FX_POOL *)EvtCleanupCallback;
                LOWORD(Object->NonPagedHead.Blink) |= 0x400u;
              }
LABEL_36:
              KeReleaseSpinLock((PKSPIN_LOCK)&Object->PagedLock.m_Lock.Contention, v30);
              status = v13;
              if ( !v13 )
              {
                goto LABEL_37;
              }
            }
            else
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&Object->PagedLock.m_Lock.Contention, v30);
              status = -1073741738;
            }
            FxPoolFree(v25);
          }
          else
          {
            status = -1073741670;
          }
        }
LABEL_37:
        (*(void (__fastcall **)(FX_POOL *, int *, __int64, const char *))(*(_QWORD *)&Object->NonPagedLock.m_DbgFlagIsInitialized
                                                                        + 16LL))(
          Object,
          &status,
          554LL,
          "minkernel\\wdf\\framework\\shared\\object\\handleapi.cpp");
        return (unsigned int)status;
      }
      flags = ContextTypeInfo->ContextSize;
    }
    id = 0;
    v18 = 48LL;
    if ( !flags )
    {
      goto LABEL_12;
    }
    goto LABEL_40;
  }
  return result;
}
