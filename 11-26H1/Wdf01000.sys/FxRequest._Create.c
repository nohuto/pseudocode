/*
 * XREFs of ?_Create@FxRequest@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAVFxIoTarget@@W4FxRequestIrpOwnership@@W4FxRequestConstructorCaller@@PEAPEAV1@@Z
 * Callers:
 *     ?Config@FxUsbPipeContinuousReader@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 *     imp_WdfRequestCreateFromIrp
 * Callees:
 *     ?AssignParentObject@FxObject@@QEAAJPEAV1@@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?DetectExcessiveAllocation@FxObject@@AEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?SetSubmitIrp@FxRequestBase@@QEAAPEAU_IRP@@PEAU2@E@Z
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

__int64 __fastcall FxRequest::_Create(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *RequestAttributes,
        FX_POOL *Irp,
        unsigned __int64 Target,
        unsigned int Ownership,
        FxRequestConstructorCaller Caller,
        FxRequest **Request)
{
  const void **v7; // r13
  int id; // edi
  __int64 result; // rax
  unsigned __int64 ContextSizeOverride; // rdx
  __int64 v15; // r8
  ULONG Tag; // r14d
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rax
  void *v22; // rax
  FX_POOL **v23; // rax
  _FX_DRIVER_GLOBALS *v24; // rdx
  FX_POOL **v25; // rbx
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *v26; // rax
  unsigned __int64 ContextSize; // r8
  FX_POOL *v28; // rax
  _IRP *v29; // rax
  FX_POOL *v30; // rcx
  FX_POOL *v31; // rdi
  unsigned __int8 v32; // r8
  FX_POOL *v33; // rax
  int v34; // edi
  unsigned __int16 v35; // ax
  const void *v36; // r15
  const void *v37; // rax
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  __int64 v40; // rax
  PIRP v41; // rax
  _IRP *v42; // r14
  bool v43; // zf
  FxRequest **flags; // rdi
  ULONG_PTR ParentObject; // r14
  __int64 v46; // rax
  __int64 v47; // rax
  char *v48; // rcx
  void (__fastcall *EvtDestroyCallback)(void *); // rax
  void (__fastcall *EvtCleanupCallback)(void *); // rax
  FX_POOL *v51; // rax
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  KIRQL v53; // al
  unsigned __int8 v54; // r8
  FxRequest *v55; // rax
  unsigned __int8 v56; // dl
  unsigned int v57; // r8d
  unsigned __int16 v58; // r9
  KIRQL v59; // al
  _FX_DRIVER_GLOBALS *v60; // rcx
  const void *v61; // rax
  unsigned __int16 v62; // ax
  const void *v63; // r15
  __int64 v64; // rax
  unsigned __int16 v65; // r9
  _FX_DRIVER_GLOBALS *v66; // rdx
  const _GUID *traceGuid; // [rsp+20h] [rbp-68h]
  const _GUID *traceGuida; // [rsp+20h] [rbp-68h]
  __m128i v69; // [rsp+50h] [rbp-38h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v7 = (const void **)Request;
  id = 0;
  *Request = 0LL;
  result = FxValidateObjectAttributes(FxDriverGlobals, RequestAttributes, 0);
  if ( (int)result < 0 )
  {
    return result;
  }
  ContextSizeOverride = 0LL;
  v15 = -1LL;
  Tag = FxDriverGlobals->Tag;
  v69.m128i_i64[1] = 64LL;
  if ( !RequestAttributes || (ContextTypeInfo = RequestAttributes->ContextTypeInfo) == 0LL )
  {
LABEL_6:
    v18 = 416LL;
    if ( !ContextSizeOverride )
    {
      goto LABEL_7;
    }
    goto LABEL_44;
  }
  ContextSizeOverride = RequestAttributes->ContextSizeOverride;
  if ( !ContextSizeOverride )
  {
    ContextSizeOverride = ContextTypeInfo->ContextSize;
    goto LABEL_6;
  }
LABEL_44:
  v38 = (ContextSizeOverride + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v38 < ContextSizeOverride )
  {
    goto LABEL_90;
  }
  v39 = v38 + 416;
  v40 = -1LL;
  if ( v39 >= 0x1A0 )
  {
    v40 = v39;
  }
  v18 = v40;
  id = v39 < 0x1A0 ? 0xC0000095 : 0;
LABEL_7:
  v19 = v18;
  v20 = v18;
  if ( id < 0 )
  {
    goto LABEL_106;
  }
  if ( FxDriverGlobals->FxVerifierHandle )
  {
    v21 = v18 + 48;
    if ( v18 + 48 >= v18 )
    {
      v15 = v18 + 48;
    }
    v18 = v15;
    id = v21 < v20 ? 0xC0000095 : 0;
    if ( v21 < v19 )
    {
LABEL_106:
      WPP_IFR_SF_DDid(FxDriverGlobals, ContextSizeOverride, v15, v20, traceGuid, 0x168u, 0, ContextSizeOverride, id);
    }
  }
  if ( id >= 0 )
  {
    v69.m128i_i64[0] = 0LL;
    v69.m128i_i64[1] = 64LL;
    if ( FxDriverGlobals->FxPoolTrackingOn )
    {
      v22 = retaddr;
    }
    else
    {
      v22 = 0LL;
    }
    v23 = FxPoolAllocator(FxDriverGlobals, &FxDriverGlobals->FxPoolFrameworks, &v69, v18, Tag, v22);
    v25 = v23;
    if ( v23 )
    {
      if ( FxDriverGlobals->FxVerifierHandle )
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
      v25[2] = (FX_POOL *)FxDriverGlobals;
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
        v66 = (_FX_DRIVER_GLOBALS *)v25[2];
        if ( v66->FxVerifierLock )
        {
          Request = 0LL;
          FxVerifierLock::CreateAndInitialize((FxVerifierLock **)&Request, v66, (FxObject *)v25);
          *(v25 - 5) = (FX_POOL *)Request;
        }
      }
      *v25 = (FX_POOL *)FxRequestBase::`vftable';
      v25[19] = Irp;
      v25[23] = 0LL;
      v25[24] = 0LL;
      *((_BYTE *)v25 + 238) = 0;
      if ( Caller == FxRequestConstructorCallerIsDriver )
      {
        *((_BYTE *)v25 + 213) = (Ownership != 1) + 1;
        WdfBindInfo = FxDriverGlobals->WdfBindInfo;
        if ( WdfBindInfo->Version.Major > 1 || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
        {
          v53 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v25 + 7);
          *((_WORD *)v25 + 12) |= 0x800u;
          KeReleaseSpinLock((PKSPIN_LOCK)v25 + 7, v53);
          v29 = (_IRP *)v25[19];
LABEL_32:
          v25[20] = 0LL;
          *((_BYTE *)v25 + 212) = 0;
          v25[25] = 0LL;
          *((_BYTE *)v25 + 214) = v29 == 0LL;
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
          *((_BYTE *)v25 + 352) = Caller == FxRequestConstructorCallerIsDriver;
          *((_WORD *)v25 + 177) = 0;
          v25[42] = 0LL;
          v25[43] = 0LL;
          if ( !Target )
          {
            goto LABEL_53;
          }
          v30 = v25[21];
          v31 = v25[19];
          if ( v30 )
          {
            if ( v31 )
            {
              (*(void (__fastcall **)(FX_POOL *, FX_POOL **))(*(_QWORD *)&v30->NonPagedLock.m_DbgFlagIsInitialized + 24LL))(
                v30,
                v25);
              v33 = v25[2];
              if ( *(&v33[2].NonPagedLock.m_DbgFlagIsInitialized + 4) )
              {
                if ( BYTE1(v33[2].NonPagedLock.m_Lock) )
                {
                  FxRequestBase::ClearVerifierFlags((FxRequestBase *)v25, 128, v32);
                }
              }
            }
          }
          if ( !*(_BYTE *)(Target + 336) )
          {
            v34 = -1073741436;
            v62 = *(_WORD *)(Target + 10);
            v63 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !v62 )
            {
              v63 = 0LL;
            }
            WPP_IFR_SF_qd(
              (_FX_DRIVER_GLOBALS *)v25[2],
              2u,
              0xEu,
              0xBu,
              WPP_FxRequestBase_cpp_Traceguids,
              v63,
              -1073741436);
LABEL_52:
            if ( v34 < 0 )
            {
LABEL_84:
              WPP_IFR_SF_D(FxDriverGlobals, 2u, 0x10u, 0xCu, WPP_FxRequest_cpp_Traceguids, v34);
              if ( Irp )
              {
                FxRequestBase::SetSubmitIrp((FxRequestBase *)v25, 0LL, v54);
              }
              FxObject::DeleteFromFailedCreate((FxObject *)v25);
              goto LABEL_71;
            }
LABEL_53:
            v43 = *((_WORD *)v25 + 5) == 0;
            flags = 0LL;
            Request = 0LL;
            if ( v43 )
            {
              v34 = -1073741816;
            }
            else
            {
              if ( !RequestAttributes )
              {
                goto LABEL_121;
              }
              if ( RequestAttributes->ExecutionLevel == WdfExecutionLevelPassive )
              {
                v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v25 + 7);
                *((_WORD *)v25 + 12) |= 0x11u;
                KeReleaseSpinLock((PKSPIN_LOCK)v25 + 7, v59);
                flags = Request;
              }
              ParentObject = (ULONG_PTR)RequestAttributes->ParentObject;
              if ( ParentObject )
              {
                LOWORD(v46) = 0;
                flags = (FxRequest **)(~ParentObject & 0xFFFFFFFFFFFFFFF8uLL);
                if ( (ParentObject & 1) != 0 )
                {
                  v46 = *(unsigned __int16 *)flags;
                  flags = (FxRequest **)((char *)flags - v46);
                }
                if ( *((_WORD *)flags + 4) == 4096 )
                {
                  Request = flags;
                }
                else
                {
                  v69.m128i_i16[5] = v46;
                  v69.m128i_i64[0] = (__int64)&Request;
                  v69.m128i_i32[3] = 0;
                  v55 = *flags;
                  v69.m128i_i16[4] = 4096;
                  if ( ((int (__fastcall *)(FxRequest **, __m128i *))v55->m_ChildListHead.Blink)(flags, &v69) < 0 )
                  {
                    WPP_IFR_SF_qDqD(
                      (_FX_DRIVER_GLOBALS *)flags[2],
                      v56,
                      v57,
                      v58,
                      traceGuida,
                      (const void *)ParentObject,
                      0x1000u,
                      flags,
                      *((unsigned __int16 *)flags + 4));
                    FxVerifierBugCheckWorker(
                      (_FX_DRIVER_GLOBALS *)flags[2],
                      WDF_INVALID_HANDLE,
                      ParentObject,
                      0x1000uLL);
                  }
                  flags = Request;
                }
              }
              else
              {
LABEL_121:
                if ( !v25[8] )
                {
                  v51 = v25[2];
                  if ( (FX_POOL **)v51->PagedLock.m_Lock.Event.Header.WaitListHead.Blink != v25 )
                  {
                    flags = (FxRequest **)v51->PagedLock.m_Lock.Event.Header.WaitListHead.Blink;
                    Request = flags;
                  }
                }
              }
              if ( !flags || (v34 = FxObject::AssignParentObject((FxObject *)v25, (FxObject *)flags), v34 >= 0) )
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
                *v7 = v25;
                v34 = 0;
                goto LABEL_71;
              }
            }
            goto LABEL_84;
          }
          if ( v31 )
          {
            if ( (char)v31->PagedLock.m_Lock.Event.Header.Reserved1 - 1 >= *(char *)(Target + 336) )
            {
              goto LABEL_51;
            }
            if ( *((_BYTE *)v25 + 213) != 1 )
            {
              v34 = -1073741616;
              v35 = *(_WORD *)(Target + 10);
              v36 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !v35 )
              {
                v36 = 0LL;
              }
              if ( !*((_WORD *)v25 + 5) || (v37 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
              {
                v37 = v25;
              }
              v65 = 13;
LABEL_105:
              WPP_IFR_SF_qqd(
                (_FX_DRIVER_GLOBALS *)v25[2],
                2u,
                0xEu,
                v65,
                WPP_FxRequestBase_cpp_Traceguids,
                v37,
                v36,
                v34);
              goto LABEL_52;
            }
          }
          v41 = IoAllocateIrp(*(_BYTE *)(Target + 336), 0);
          if ( !v41 )
          {
            v34 = -1073741670;
            v64 = *(unsigned __int16 *)(Target + 10);
            v36 = (const void *)(Target ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !(_WORD)v64 )
            {
              v36 = 0LL;
            }
            if ( !*((_WORD *)v25 + 5) || (v37 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
            {
              v37 = v25;
            }
            v65 = 12;
            goto LABEL_105;
          }
          v42 = (_IRP *)v25[19];
          v25[19] = (FX_POOL *)v41;
          *((_BYTE *)v25 + 214) = 0;
          if ( v42 && v42 != v41 && *((_BYTE *)v25 + 213) == 1 )
          {
            *((_BYTE *)v25 + 213) = 1;
            v34 = 0;
            v60 = (_FX_DRIVER_GLOBALS *)v25[2];
            if ( v60->FxVerboseOn )
            {
              if ( !*((_WORD *)v25 + 5) || (v61 = (const void *)((unsigned __int64)v25 ^ 0xFFFFFFFFFFFFFFF8uLL)) == 0LL )
              {
                v61 = v25;
              }
              WPP_IFR_SF_qq(v60, 5u, 0xDu, 0xEu, WPP_FxRequestBase_cpp_Traceguids, v42, v61);
            }
            IoFreeIrp(v42);
            goto LABEL_52;
          }
          *((_BYTE *)v25 + 213) = 1;
LABEL_51:
          v34 = 0;
          goto LABEL_52;
        }
      }
      else if ( Ownership == 1 )
      {
        *((_BYTE *)v25 + 213) = 1;
      }
      else
      {
        *((_BYTE *)v25 + 213) = 0;
        *((_BYTE *)v25 + 238) = 1;
      }
      v29 = (_IRP *)Irp;
      goto LABEL_32;
    }
  }
LABEL_90:
  v34 = -1073741670;
LABEL_71:
  if ( FxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_qLqd(FxDriverGlobals, 5u, 0x10u, 0xDu, WPP_FxRequest_cpp_Traceguids, Irp, Ownership, *v7, v34);
  }
  return (unsigned int)v34;
}
