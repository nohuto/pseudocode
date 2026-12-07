/*
 * XREFs of ?ExtractBundleObject@DXG_HOST_REMOTEOBJECTCHANNEL@@QEAAJIKPEAPEAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?DxgkExtractRemoteBundleObject@@YAJIKPEAPEAXPEAU_EPROCESS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkExtractBundleObjectInternal
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_HOST_REMOTEOBJECTCHANNEL::ExtractBundleObject(
        DXG_HOST_REMOTEOBJECTCHANNEL *this,
        __int64 a2,
        unsigned int a3,
        void **a4,
        struct _EPROCESS *a5)
{
  __int64 v6; // rbx
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 result; // rax
  struct DXGFASTMUTEX *v11; // rax
  DXGSHAREDVMOBJECT *v12; // rax
  DXGSHAREDVMOBJECT *v13; // rsi
  _KPROCESS *v14; // rdx
  __int64 v15; // rcx
  _DWORD *v16; // rdi
  int BundleObjectInternal; // eax
  unsigned int v18; // edi
  _BYTE v19[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-68h] BYREF
  char v25; // [rsp+C8h] [rbp-38h]
  _BYTE v26[64]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = a3;
  v8 = (unsigned int)a2;
  if ( !(_DWORD)a2 || a3 - 1 > 0xF || !a4 )
  {
    WdLogSingleEntry4(3LL, (unsigned int)a2, a3, (__int64)a4, -1073741811LL);
    WdLogGlobalForLineNumber = 566;
    return 3221225485LL;
  }
  v9 = *((_QWORD *)this + 3);
  if ( PsGetCurrentProcess(this, a2) != v9 && (unsigned __int8)PsGetProcessExitProcessCalled(v9) )
  {
    WdLogSingleEntry2(3LL, *((_QWORD *)this + 3), -1073741558LL);
    result = 3221225738LL;
    WdLogGlobalForLineNumber = 578;
    return result;
  }
  v11 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, v11, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  v12 = (DXGSHAREDVMOBJECT *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 72LL))(
                               *((_QWORD *)this + 1),
                               (unsigned int)v8,
                               13LL);
  v13 = v12;
  if ( !v12 || *(_DWORD *)v12 != 16 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 591;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid shared object handle: 0x%I64x",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
    return 3221225485LL;
  }
  DXGSHAREDVMOBJECT::AddReference(v12);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
  v14 = (_KPROCESS *)*((_QWORD *)this + 3);
  v25 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v14);
  v23 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (_DWORD)v6 )
  {
    v15 = v6;
    v16 = v26;
    while ( v15 )
    {
      *v16++ = 0x10000000;
      --v15;
    }
  }
  *(_QWORD *)&v20 = *((_QWORD *)v13 + 2);
  DWORD2(v20) = v6;
  *(_QWORD *)&v21 = v26;
  *((_QWORD *)&v21 + 1) = a4;
  BundleObjectInternal = DxgkExtractBundleObjectInternal(0LL, 0, a5, (ULONG64)&v20);
  v18 = BundleObjectInternal;
  if ( BundleObjectInternal < 0 )
  {
    WdLogSingleEntry1(3LL, BundleObjectInternal);
    WdLogGlobalForLineNumber = 635;
  }
  DXGSHAREDVMOBJECT::ReleaseReference(v13);
  CPROCESSATTACHHELPER::Detach(&ApcState);
  return v18;
}
