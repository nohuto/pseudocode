/*
 * XREFs of imp_WdfRequestCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?DetectExcessiveAllocation@FxObject@@AEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Vf_VerifyConstruct@FxObject@@AEAAXPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDid
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDqD
 *     WPP_IFR_SF_qLqd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall imp_WdfRequestCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *RequestAttributes,
        unsigned __int64 Target,
        WDFREQUEST__ **Request)
{
  _FX_DRIVER_GLOBALS *v4; // r14
  WDFREQUEST__ **v5; // rax
  __int64 v8; // rcx
  unsigned __int64 flags; // rdi
  unsigned __int64 v10; // r15
  int _a1; // r12d
  ULONG Tag; // r10d
  unsigned __int64 ContextSizeOverride; // rdx
  __int64 v14; // r8
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 v16; // rbx
  int id; // r12d
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rax
  bool v21; // zf
  void *v22; // rax
  FX_POOL **v23; // rax
  _FX_DRIVER_GLOBALS *v24; // rdx
  FX_POOL **v25; // rbx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v26; // rax
  unsigned __int64 ContextSize; // r8
  FX_POOL *v28; // rax
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  KIRQL v30; // al
  FX_POOL *v31; // rcx
  FX_POOL *v32; // r12
  unsigned __int8 v33; // r8
  FX_POOL *v34; // rax
  const void *v35; // rdi
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  PIRP Irp; // rax
  _IRP *v40; // rdi
  __int16 v41; // ax
  unsigned __int64 v42; // r15
  unsigned __int16 *Blink; // rdi
  ULONG_PTR v45; // r12
  __int64 v46; // rax
  __int64 v47; // rax
  char *v48; // rcx
  void (__fastcall *EvtDestroyCallback)(void *); // rax
  void (__fastcall *EvtCleanupCallback)(void *); // rax
  FX_POOL *v51; // rax
  FxIoTarget_vtbl *v52; // rax
  unsigned __int8 v53; // dl
  unsigned int v54; // r8d
  unsigned __int16 v55; // r9
  ULONG_PTR ParentObject; // rbx
  __int64 v57; // rcx
  unsigned __int16 *v58; // r14
  __int64 v59; // rax
  unsigned __int8 v60; // dl
  unsigned int v61; // r8d
  unsigned __int16 v62; // r9
  KIRQL v63; // al
  __int64 v64; // rax
  unsigned __int8 v65; // dl
  unsigned int v66; // r8d
  unsigned __int16 v67; // r9
  _FX_DRIVER_GLOBALS *v68; // rcx
  const void *v69; // rax
  const void *v70; // rdi
  const void *v71; // rax
  unsigned __int16 v72; // r9
  _FX_DRIVER_GLOBALS *v73; // rdx
  const _GUID *traceGuid; // [rsp+20h] [rbp-60h]
  const _GUID *traceGuida; // [rsp+20h] [rbp-60h]
  FxIoTarget *pTarget; // [rsp+50h] [rbp-30h] BYREF
  FxIoTarget **p_pTarget; // [rsp+58h] [rbp-28h] BYREF
  __int16 v78; // [rsp+60h] [rbp-20h]
  __int16 v79; // [rsp+62h] [rbp-1Eh]
  int v80; // [rsp+64h] [rbp-1Ch]
  __m128i v81; // [rsp+70h] [rbp-10h] BYREF
  ULONG_PTR retaddr; // [rsp+B8h] [rbp+38h]
  FxVerifierLock *VerifierLock; // [rsp+C0h] [rbp+40h] BYREF
  WDFREQUEST__ **v84; // [rsp+D8h] [rbp+58h]

  v84 = Request;
  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  v5 = Request;
  if ( Target )
  {
    LOWORD(v8) = 0;
    flags = ~Target & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (Target & 1) != 0 )
    {
      v8 = *(unsigned __int16 *)flags;
      flags -= v8;
    }
    if ( *(_WORD *)(flags + 8) == 4608 )
    {
      pTarget = (FxIoTarget *)flags;
    }
    else
    {
      pTarget = 0LL;
      p_pTarget = &pTarget;
      v79 = v8;
      v80 = 0;
      v52 = *(FxIoTarget_vtbl **)flags;
      v78 = 4608;
      if ( v52->QueryInterface((FxObject *)flags, (FxQueryInterfaceParams *)&p_pTarget) < 0 )
      {
        WPP_IFR_SF_qDqD(
          *(_FX_DRIVER_GLOBALS **)(flags + 16),
          v53,
          v54,
          v55,
          traceGuid,
          (const void *)Target,
          0x1200u,
          (const void *)flags,
          *(unsigned __int16 *)(flags + 8));
        FxVerifierBugCheckWorker(*(_FX_DRIVER_GLOBALS **)(flags + 16), WDF_INVALID_HANDLE, Target, 0x1200uLL);
      }
      flags = (unsigned __int64)pTarget;
      v5 = v84;
    }
    v4 = *(_FX_DRIVER_GLOBALS **)(flags + 16);
  }
  else
  {
    pTarget = 0LL;
    flags = 0LL;
    if ( RequestAttributes )
    {
      ParentObject = (ULONG_PTR)RequestAttributes->ParentObject;
      if ( ParentObject )
      {
        LOWORD(v57) = 0;
        v58 = (unsigned __int16 *)(~ParentObject & 0xFFFFFFFFFFFFFFF8uLL);
        if ( (ParentObject & 1) != 0 )
        {
          v57 = *v58;
          v58 = (unsigned __int16 *)((char *)v58 - v57);
        }
        if ( v58[4] == 4096 )
        {
          p_pTarget = (FxIoTarget **)v58;
        }
        else
        {
          p_pTarget = 0LL;
          v81.m128i_i64[0] = (__int64)&p_pTarget;
          v81.m128i_i16[5] = v57;
          v81.m128i_i32[3] = 0;
          v64 = *(_QWORD *)v58;
          v81.m128i_i16[4] = 4096;
          if ( (*(int (__fastcall **)(unsigned __int16 *, __m128i *))(v64 + 40))(v58, &v81) < 0 )
          {
            WPP_IFR_SF_qDqD(
              *((_FX_DRIVER_GLOBALS **)v58 + 2),
              v65,
              v66,
              v67,
              traceGuid,
              (const void *)ParentObject,
              0x1000u,
              v58,
              v58[4]);
            FxVerifierBugCheckWorker(*((_FX_DRIVER_GLOBALS **)v58 + 2), WDF_INVALID_HANDLE, ParentObject, 0x1000uLL);
          }
          flags = (unsigned __int64)pTarget;
          v58 = (unsigned __int16 *)p_pTarget;
          v5 = v84;
        }
        v4 = (_FX_DRIVER_GLOBALS *)*((_QWORD *)v58 + 2);
      }
    }
  }
  if ( !v5 )
  {
    FxVerifierNullBugCheck(v4, retaddr);
  }
  *v5 = 0LL;
  v10 = 0LL;
  _a1 = FxValidateObjectAttributes(v4, RequestAttributes, 0);
  if ( _a1 >= 0 )
  {
    Tag = v4->Tag;
    ContextSizeOverride = 0LL;
    LODWORD(VerifierLock) = Tag;
    v14 = -1LL;
    v81.m128i_i64[1] = 64LL;
    if ( RequestAttributes )
    {
      ContextTypeInfo = RequestAttributes->ContextTypeInfo;
      if ( ContextTypeInfo )
      {
        ContextSizeOverride = RequestAttributes->ContextSizeOverride;
        if ( ContextSizeOverride )
        {
LABEL_49:
          v36 = (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( v36 < ContextSizeOverride )
          {
            goto LABEL_105;
          }
          v37 = v36 + 416;
          v38 = -1LL;
          if ( v37 >= 0x1A0 )
          {
            v38 = v37;
          }
          v16 = v38;
          id = v37 < 0x1A0 ? 0xC0000095 : 0;
LABEL_14:
          v18 = v16;
          v19 = v16;
          if ( id < 0 )
          {
            goto LABEL_122;
          }
          if ( v4->FxVerifierHandle )
          {
            v20 = v16 + 48;
            if ( v16 + 48 >= v16 )
            {
              v14 = v16 + 48;
            }
            v16 = v14;
            id = v20 < v19 ? 0xC0000095 : 0;
            if ( v20 < v18 )
            {
LABEL_122:
              WPP_IFR_SF_DDid(v4, ContextSizeOverride, v14, v19, traceGuid, 0x168u, 0, ContextSizeOverride, id);
              Tag = (unsigned int)VerifierLock;
            }
          }
          if ( id >= 0 )
          {
            v21 = v4->FxPoolTrackingOn == 0;
            v81.m128i_i64[0] = 0LL;
            v81.m128i_i64[1] = 64LL;
            if ( v21 )
            {
              v22 = 0LL;
            }
            else
            {
              v22 = (void *)retaddr;
            }
            v23 = FxPoolAllocator(v4, &v4->FxPoolFrameworks, &v81, v16, Tag, v22);
            v25 = v23;
            if ( v23 )
            {
              if ( v4->FxVerifierHandle )
              {
                v25 = v23 + 6;
                *(_OWORD *)v23 = 0LL;
                *((_OWORD *)v23 + 1) = 0LL;
                *((_OWORD *)v23 + 2) = 0LL;
                *((_DWORD *)v23 + 8) = 1146058822;
              }
              v25[47] = 0LL;
              v25[48] = 0LL;
              v25[49] = 0LL;
              v25[50] = 0LL;
              v25[51] = 0LL;
              v25[46] = (FX_POOL *)v25;
              if ( RequestAttributes )
              {
                v26 = RequestAttributes->ContextTypeInfo;
                if ( v26 )
                {
                  ContextSize = RequestAttributes->ContextSizeOverride;
                  if ( !ContextSize )
                  {
                    ContextSize = v26->ContextSize;
                  }
                  memset(v25 + 52, 0, (ContextSize + 7) & 0xFFFFFFFFFFFFFFF8uLL);
                }
                v25[50] = (FX_POOL *)RequestAttributes->ContextTypeInfo;
              }
            }
            if ( v25 )
            {
              v25[2] = (FX_POOL *)v4;
              *v25 = (FX_POOL *)FxObject::`vftable';
              *((_DWORD *)v25 + 2) = 24121352;
              v25[7] = 0LL;
              *((_BYTE *)v25 + 48) = 1;
              *((_DWORD *)v25 + 3) = 1;
              *((_DWORD *)v25 + 6) = 0x10000;
              v25[8] = 0LL;
              v25[5] = (FX_POOL *)(v25 + 4);
              v25[4] = (FX_POOL *)(v25 + 4);
              v25[10] = (FX_POOL *)(v25 + 9);
              v25[9] = (FX_POOL *)(v25 + 9);
              v28 = v25[2];
              v25[11] = 0LL;
              v25[12] = 0LL;
              if ( *(&v28[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
              {
                FxObject::Vf_VerifyConstruct((FxObject *)v25, v24, 0);
              }
              *v25 = (FX_POOL *)FxNonPagedObject::`vftable';
              v25[14] = 0LL;
              *((_BYTE *)v25 + 104) = 1;
              if ( *((char *)v25 + 24) < 0 )
              {
                v73 = (_FX_DRIVER_GLOBALS *)v25[2];
                if ( v73->FxVerifierLock )
                {
                  VerifierLock = 0LL;
                  FxVerifierLock::CreateAndInitialize(&VerifierLock, v73, (FxObject *)v25);
                  *(v25 - 5) = (FX_POOL *)VerifierLock;
                }
              }
              *v25 = (FX_POOL *)FxRequestBase::`vftable';
              v25[19] = 0LL;
              v25[23] = 0LL;
              v25[24] = 0LL;
              *((_BYTE *)v25 + 238) = 0;
              *((_BYTE *)v25 + 213) = 1;
              WdfBindInfo = v4->WdfBindInfo;
              if ( WdfBindInfo->Version.Major > 1
                || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
              {
                v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v25 + 7);
                *((_WORD *)v25 + 12) |= 0x800u;
                KeReleaseSpinLock((PKSPIN_LOCK)v25 + 7, v30);
              }
              v21 = v25[19] == 0LL;
              v25[20] = 0LL;
              *((_BYTE *)v25 + 212) = 0;
              *((_BYTE *)v25 + 214) = v21;
              v25[25] = 0LL;
              *((_BYTE *)v25 + 215) = 0;
              *((_BYTE *)v25 + 236) = 0;
              v25[21] = 0LL;
              v25[22] = 0LL;
              v25[16] = (FX_POOL *)(v25 + 15);
              v25[15] = (FX_POOL *)(v25 + 15);
              *v25 = (FX_POOL *)FxRequest::`vftable';
              v25[18] = 0LL;
              v25[27] = (FX_POOL *)216;
              v25[28] = 0LL;
              *((_DWORD *)v25 + 52) = 0;
              v25[30] = 0LL;
              *((_DWORD *)v25 + 58) = 232;
              *((_BYTE *)v25 + 237) = 0;
              v25[32] = (FX_POOL *)FxRequestSystemBuffer::`vftable';
              v25[33] = 0LL;
              v25[34] = (FX_POOL *)FxRequestOutputBuffer::`vftable';
              v25[35] = 0LL;
              v25[31] = 0LL;
              *((_BYTE *)v25 + 353) = 0;
              v25[37] = (FX_POOL *)(v25 + 36);
              v25[36] = (FX_POOL *)(v25 + 36);
              v25[39] = (FX_POOL *)(v25 + 38);
              v25[38] = (FX_POOL *)(v25 + 38);
              v25[41] = (FX_POOL *)(v25 + 40);
              v25[40] = (FX_POOL *)(v25 + 40);
              *((_BYTE *)v25 + 352) = 1;
              *((_WORD *)v25 + 177) = 0;
              v25[42] = 0LL;
              v25[43] = 0LL;
              if ( !flags )
              {
                goto LABEL_67;
              }
              v31 = v25[21];
              v32 = v25[19];
              if ( v31 )
              {
                if ( v32 )
                {
                  (*(void (__fastcall **)(FX_POOL *, FX_POOL **))(*(_QWORD *)&v31->NonPagedLock.m_DbgFlagIsInitialized
                                                                + 24LL))(
                    v31,
                    v25);
                  v34 = v25[2];
                  if ( *(&v34[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
                  {
                    if ( BYTE1(v34[2].NonPagedLock.m_Lock) )
                    {
                      FxRequestBase::ClearVerifierFlags((FxRequestBase *)v25, 128, v33);
                    }
                  }
                }
              }
              if ( !*(_BYTE *)(flags + 336) )
              {
                _a1 = -1073741436;
                if ( *(_WORD *)(flags + 10) )
                {
                  v70 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
                }
                else
                {
                  v70 = 0LL;
                }
                WPP_IFR_SF_qd(
                  (_FX_DRIVER_GLOBALS *)v25[2],
                  2u,
                  0xEu,
                  0xBu,
                  WPP_FxRequestBase_cpp_Traceguids,
                  v70,
                  -1073741436);
                goto LABEL_57;
              }
              if ( v32 )
              {
                if ( (char)v32->PagedLock.m_Lock.Event.Header.Reserved1 - 1 >= *(char *)(flags + 336) )
                {
                  goto LABEL_56;
                }
                if ( *((_BYTE *)v25 + 213) != 1 )
                {
                  _a1 = -1073741616;
                  if ( *(_WORD *)(flags + 10) )
                  {
                    v35 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
                  }
                  else
                  {
                    v35 = 0LL;
                  }
                  if ( !*((_WORD *)v25 + 5)
                    || (v71 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                  {
                    v71 = v25;
                  }
                  v72 = 13;
LABEL_121:
                  WPP_IFR_SF_qqd(
                    (_FX_DRIVER_GLOBALS *)v25[2],
                    2u,
                    0xEu,
                    v72,
                    WPP_FxRequestBase_cpp_Traceguids,
                    v71,
                    v35,
                    _a1);
                  goto LABEL_57;
                }
              }
              Irp = IoAllocateIrp(*(_BYTE *)(flags + 336), 0);
              if ( !Irp )
              {
                _a1 = -1073741670;
                if ( *(_WORD *)(flags + 10) )
                {
                  v35 = (const void *)(flags ^ 0xFFFFFFFFFFFFFFF8uLL);
                }
                else
                {
                  v35 = 0LL;
                }
                if ( !*((_WORD *)v25 + 5)
                  || (v71 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                {
                  v71 = v25;
                }
                v72 = 12;
                goto LABEL_121;
              }
              v40 = (_IRP *)v25[19];
              v25[19] = (FX_POOL *)Irp;
              *((_BYTE *)v25 + 214) = 0;
              if ( v40 && v40 != Irp && *((_BYTE *)v25 + 213) == 1 )
              {
                *((_BYTE *)v25 + 213) = 1;
                _a1 = 0;
                v68 = (_FX_DRIVER_GLOBALS *)v25[2];
                if ( v68->FxVerboseOn )
                {
                  if ( !*((_WORD *)v25 + 5)
                    || (v69 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
                  {
                    v69 = v25;
                  }
                  WPP_IFR_SF_qq(v68, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v40, v69);
                }
                IoFreeIrp(v40);
LABEL_57:
                if ( _a1 < 0 )
                {
LABEL_58:
                  WPP_IFR_SF_D(v4, 2u, 0x10u, 0xCu, WPP_FxRequest_cpp_Traceguids, _a1);
                  FxObject::DeleteFromFailedCreate((FxObject *)v25);
                  goto LABEL_59;
                }
LABEL_67:
                v21 = *((_WORD *)v25 + 5) == 0;
                Blink = 0LL;
                VerifierLock = 0LL;
                if ( v21 )
                {
                  _a1 = -1073741816;
                }
                else
                {
                  if ( !RequestAttributes )
                  {
                    goto LABEL_142;
                  }
                  if ( RequestAttributes->ExecutionLevel == WdfExecutionLevelPassive )
                  {
                    v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v25 + 7);
                    *((_WORD *)v25 + 12) |= 0x11u;
                    KeReleaseSpinLock((PKSPIN_LOCK)v25 + 7, v63);
                    Blink = (unsigned __int16 *)VerifierLock;
                  }
                  v45 = (ULONG_PTR)RequestAttributes->ParentObject;
                  if ( v45 )
                  {
                    LOWORD(v46) = 0;
                    Blink = (unsigned __int16 *)(~v45 & 0xFFFFFFFFFFFFFFF8uLL);
                    if ( (v45 & 1) != 0 )
                    {
                      v46 = *Blink;
                      Blink = (unsigned __int16 *)((char *)Blink - v46);
                    }
                    if ( Blink[4] == 4096 )
                    {
                      VerifierLock = (FxVerifierLock *)Blink;
                    }
                    else
                    {
                      v81.m128i_i16[5] = v46;
                      v81.m128i_i64[0] = (__int64)&VerifierLock;
                      v81.m128i_i32[3] = 0;
                      v59 = *(_QWORD *)Blink;
                      v81.m128i_i16[4] = 4096;
                      if ( (*(int (__fastcall **)(unsigned __int16 *, __m128i *))(v59 + 40))(Blink, &v81) < 0 )
                      {
                        WPP_IFR_SF_qDqD(
                          *((_FX_DRIVER_GLOBALS **)Blink + 2),
                          v60,
                          v61,
                          v62,
                          traceGuida,
                          (const void *)v45,
                          0x1000u,
                          Blink,
                          Blink[4]);
                        FxVerifierBugCheckWorker(
                          *((_FX_DRIVER_GLOBALS **)Blink + 2),
                          WDF_INVALID_HANDLE,
                          v45,
                          0x1000uLL);
                      }
                      Blink = (unsigned __int16 *)VerifierLock;
                    }
                  }
                  else
                  {
LABEL_142:
                    if ( !v25[8] )
                    {
                      v51 = v25[2];
                      if ( (FX_POOL **)v51->PagedLock.m_Lock.Event.Header.WaitListHead.Blink != v25 )
                      {
                        Blink = (unsigned __int16 *)v51->PagedLock.m_Lock.Event.Header.WaitListHead.Blink;
                        VerifierLock = (FxVerifierLock *)Blink;
                      }
                    }
                  }
                  if ( !Blink || (_a1 = FxObject::AssignParentObject((FxObject *)v25, (FxObject *)Blink), _a1 >= 0) )
                  {
                    if ( RequestAttributes )
                    {
                      v47 = *((unsigned __int16 *)v25 + 5);
                      if ( (_WORD)v47 )
                      {
                        v48 = (char *)v25 + v47;
                      }
                      else
                      {
                        v48 = 0LL;
                      }
                      EvtDestroyCallback = RequestAttributes->EvtDestroyCallback;
                      if ( EvtDestroyCallback )
                      {
                        *((_QWORD *)v48 + 3) = EvtDestroyCallback;
                      }
                      EvtCleanupCallback = RequestAttributes->EvtCleanupCallback;
                      if ( EvtCleanupCallback )
                      {
                        *((_QWORD *)v48 + 2) = EvtCleanupCallback;
                        *((_WORD *)v25 + 12) |= 0x400u;
                      }
                    }
                    *((_WORD *)v25 + 12) |= 8u;
                    FxObject::DetectExcessiveAllocation((FxObject *)v25);
                    _a1 = 0;
                    v10 = (unsigned __int64)v25;
                    goto LABEL_59;
                  }
                }
                goto LABEL_58;
              }
              *((_BYTE *)v25 + 213) = 1;
LABEL_56:
              _a1 = 0;
              goto LABEL_57;
            }
          }
LABEL_105:
          _a1 = -1073741670;
LABEL_59:
          if ( v4->FxVerboseOn )
          {
            WPP_IFR_SF_qLqd(v4, 5u, 0x10u, 0xDu, WPP_FxRequest_cpp_Traceguids, 0LL, 1u, (const void *)v10, _a1);
          }
          goto LABEL_61;
        }
        ContextSizeOverride = ContextTypeInfo->ContextSize;
      }
    }
    v16 = 416LL;
    id = 0;
    if ( !ContextSizeOverride )
    {
      goto LABEL_14;
    }
    goto LABEL_49;
  }
LABEL_61:
  if ( _a1 >= 0 )
  {
    v41 = *(_WORD *)(v10 + 10);
    v42 = v10 ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( !v41 )
    {
      v42 = 0LL;
    }
    *v84 = (WDFREQUEST__ *)v42;
  }
  return (unsigned int)_a1;
}
