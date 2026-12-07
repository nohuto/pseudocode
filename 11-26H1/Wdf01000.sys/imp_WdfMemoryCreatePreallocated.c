/*
 * XREFs of imp_WdfMemoryCreatePreallocated
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateTagTracker@FxObject@@IEAAXG@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDid
 *     WPP_IFR_SF_qddd
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall imp_WdfMemoryCreatePreallocated(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        FX_POOL *Buffer,
        FX_POOL *BufferSize,
        WDFMEMORY__ **PMemory)
{
  int id; // ebx
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  ULONG_PTR ParentObject; // r14
  __int64 v11; // rax
  FxObject *flags; // rbx
  WDFMEMORY__ **v13; // r15
  __int64 result; // rax
  ULONG Tag; // r12d
  __int64 v16; // rdx
  unsigned __int64 ContextSizeOverride; // rcx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 v19; // r14
  unsigned int v20; // r8d
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rax
  bool v23; // zf
  void *v24; // rax
  FX_POOL **v25; // rax
  _FX_DRIVER_GLOBALS *v26; // rdx
  FX_POOL **v27; // rbx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v28; // rax
  unsigned __int64 ContextSize; // r8
  FX_POOL *v30; // rax
  int v31; // edi
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  FxObject_vtbl *v34; // rax
  unsigned __int8 v35; // dl
  unsigned int v36; // r8d
  unsigned __int16 v37; // r9
  const _GUID *AssignDriverAsDefaultParent; // [rsp+20h] [rbp-50h]
  WDFMEMORY__ *hMemory; // [rsp+50h] [rbp-20h] BYREF
  __m128i v40; // [rsp+60h] [rbp-10h] BYREF
  ULONG_PTR retaddr; // [rsp+A8h] [rbp+38h]
  FxObject *pParent; // [rsp+B8h] [rbp+48h] BYREF
  FX_POOL *v43; // [rsp+C0h] [rbp+50h]

  v43 = Buffer;
  id = 0;
  m_Globals = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  hMemory = 0LL;
  if ( Attributes )
  {
    if ( Attributes->Size == 56 )
    {
      ParentObject = (ULONG_PTR)Attributes->ParentObject;
      if ( ParentObject )
      {
        LOWORD(v11) = 0;
        flags = (FxObject *)(~ParentObject & 0xFFFFFFFFFFFFFFF8uLL);
        if ( (ParentObject & 1) != 0 )
        {
          v11 = LOWORD(flags->__vftable);
          flags = (FxObject *)((char *)flags - v11);
        }
        if ( flags->m_Type == 4096 )
        {
          pParent = flags;
        }
        else
        {
          v40.m128i_i16[5] = v11;
          v40.m128i_i64[0] = (__int64)&pParent;
          v40.m128i_i32[3] = 0;
          pParent = 0LL;
          v34 = flags->__vftable;
          v40.m128i_i16[4] = 4096;
          if ( v34->QueryInterface(flags, (FxQueryInterfaceParams *)&v40) < 0 )
          {
            WPP_IFR_SF_qDqD(
              flags->m_Globals,
              v35,
              v36,
              v37,
              AssignDriverAsDefaultParent,
              (const void *)ParentObject,
              0x1000u,
              flags,
              flags->m_Type);
            FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, ParentObject, 0x1000uLL);
          }
          flags = pParent;
        }
        m_Globals = flags->m_Globals;
        id = 0;
      }
    }
    else
    {
      WPP_IFR_SF_qddd(
        (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
        (unsigned __int8)Attributes,
        6u,
        0xBu,
        WPP_FxValidateFunctions_hpp_Traceguids_0,
        Attributes,
        56,
        Attributes->Size,
        -1073741820);
    }
  }
  if ( !Buffer )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  v13 = PMemory;
  if ( !PMemory )
  {
    FxVerifierNullBugCheck(m_Globals, retaddr);
  }
  *PMemory = 0LL;
  if ( !BufferSize )
  {
    WPP_IFR_SF_D(m_Globals, 2u, 0x12u, 0xAu, WPP_FxMemoryBufferPreallocatedAPI_cpp_Traceguids, 0xC000000D);
    return 3221225485LL;
  }
  result = FxValidateObjectAttributes(m_Globals, Attributes, 0);
  if ( (int)result >= 0 )
  {
    Tag = m_Globals->Tag;
    v16 = -1LL;
    v40.m128i_i64[1] = 64LL;
    ContextSizeOverride = 0LL;
    if ( Attributes )
    {
      ContextTypeInfo = Attributes->ContextTypeInfo;
      if ( ContextTypeInfo )
      {
        ContextSizeOverride = Attributes->ContextSizeOverride;
        if ( ContextSizeOverride )
        {
LABEL_44:
          v32 = (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v32 < ContextSizeOverride )
          {
            return 3221225626LL;
          }
          v33 = v32 + 176;
          v19 = -1LL;
          if ( v33 >= 0xB0 )
          {
            v19 = v33;
          }
          id = v33 < 0xB0 ? 0xC0000095 : 0;
LABEL_18:
          v20 = v19;
          v21 = v19;
          if ( id < 0 )
          {
            goto LABEL_53;
          }
          if ( m_Globals->FxVerifierHandle )
          {
            v22 = v19 + 48;
            if ( v19 + 48 >= v19 )
            {
              v16 = v19 + 48;
            }
            v19 = v16;
            id = v22 < v21 ? 0xC0000095 : 0;
            if ( v22 < v21 )
            {
LABEL_53:
              WPP_IFR_SF_DDid(m_Globals, v16, v20, v21, AssignDriverAsDefaultParent, 0x80u, 0, ContextSizeOverride, id);
            }
          }
          if ( id >= 0 )
          {
            v23 = m_Globals->FxPoolTrackingOn == 0;
            v40.m128i_i64[0] = 0LL;
            v40.m128i_i64[1] = 64LL;
            if ( v23 )
            {
              v24 = 0LL;
            }
            else
            {
              v24 = (void *)retaddr;
            }
            v25 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v40, v19, Tag, v24);
            v27 = v25;
            if ( v25 )
            {
              if ( m_Globals->FxVerifierHandle )
              {
                v27 = v25 + 6;
                *(_OWORD *)v25 = 0LL;
                *((_OWORD *)v25 + 1) = 0LL;
                *((_OWORD *)v25 + 2) = 0LL;
                *((_DWORD *)v25 + 8) = 1146058822;
              }
              *((_OWORD *)v27 + 8) = 0LL;
              *((_OWORD *)v27 + 9) = 0LL;
              *((_OWORD *)v27 + 10) = 0LL;
              v27[16] = (FX_POOL *)v27;
              if ( Attributes )
              {
                v28 = Attributes->ContextTypeInfo;
                if ( v28 )
                {
                  ContextSize = Attributes->ContextSizeOverride;
                  if ( !ContextSize )
                  {
                    ContextSize = v28->ContextSize;
                  }
                  memset(v27 + 22, 0, (ContextSize + 7) & 0xFFFFFFFFFFFFFFF8uLL);
                }
                v27[20] = (FX_POOL *)Attributes->ContextTypeInfo;
              }
            }
            if ( v27 )
            {
              v27[2] = (FX_POOL *)m_Globals;
              *v27 = (FX_POOL *)FxObject::`vftable';
              *((_DWORD *)v27 + 2) = 8392704;
              v27[7] = 0LL;
              *((_BYTE *)v27 + 48) = 1;
              *((_DWORD *)v27 + 3) = 1;
              *((_DWORD *)v27 + 6) = 0x10000;
              v27[8] = 0LL;
              v27[5] = (FX_POOL *)(v27 + 4);
              v27[4] = (FX_POOL *)(v27 + 4);
              v27[10] = (FX_POOL *)(v27 + 9);
              v27[9] = (FX_POOL *)(v27 + 9);
              v30 = v27[2];
              v27[11] = 0LL;
              v27[12] = 0LL;
              if ( *(&v30[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
              {
                FxObject::Vf_VerifyConstruct((FxObject *)v27, v26, 0);
              }
              v27[14] = BufferSize;
              *v27 = (FX_POOL *)FxMemoryObject::`vftable'{for `FxObject'};
              v27[13] = (FX_POOL *)FxMemoryObject::`vftable'{for `IFxMemory'};
              if ( ((_BYTE)v27[3] & 0x80) != 0 )
              {
                FxObject::AllocateTagTracker((FxObject *)v27, 0x100Au);
              }
              *v27 = (FX_POOL *)FxMemoryBufferPreallocated::`vftable'{for `FxObject'};
              v27[13] = (FX_POOL *)FxMemoryBufferFromPool::`vftable'{for `IFxMemory'};
              v27[15] = v43;
              v31 = FxObject::Commit((FxObject *)v27, Attributes, (void **)&hMemory, 0LL, 1u);
              if ( v31 < 0 )
              {
                FxObject::DeleteFromFailedCreate((FxObject *)v27);
              }
              else
              {
                *v13 = hMemory;
              }
              return (unsigned int)v31;
            }
          }
          return 3221225626LL;
        }
        ContextSizeOverride = ContextTypeInfo->ContextSize;
      }
    }
    v19 = 176LL;
    if ( !ContextSizeOverride )
    {
      goto LABEL_18;
    }
    goto LABEL_44;
  }
  return result;
}
