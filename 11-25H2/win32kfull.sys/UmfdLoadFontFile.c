/*
 * XREFs of UmfdLoadFontFile
 * Callers:
 *     <none>
 * Callees:
 *     ??0LoadFontFileRequest@@QEAA@KPEA_KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KK@Z
 *     ?Insert@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_K0@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     __security_check_cookie
 *     UmfdUnloadFontFile
 *     UmfdUnloadFontFileInternal
 */

void *__fastcall UmfdLoadFontFile(
        __int64 a1,
        unsigned __int64 *a2,
        void **a3,
        unsigned int *a4,
        struct tagDESIGNVECTOR *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v10; // esi
  __int64 CurrentProcess; // rax
  void *v12; // rdi
  void *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 SessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  void *v23; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+5Ch] [rbp-A4h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  _BYTE v28[248]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+168h] [rbp+68h]
  int v30; // [rsp+170h] [rbp+70h]
  void *v31; // [rsp+178h] [rbp+78h]

  v10 = a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  PsGetProcessImageFileName(CurrentProcess);
  LoadFontFileRequest::LoadFontFileRequest((LoadFontFileRequest *)v28, v10, a2, a3, a4, a5, a6, a7);
  v12 = 0LL;
  v23 = 0LL;
  v13 = 0LL;
  if ( (int)UmfdClientSendAndWaitForCompletion(2LL, (__int64)v28) >= 0 )
  {
    v12 = v31;
    v23 = v31;
    v13 = v31;
  }
  if ( v13 )
  {
    SessionState = W32GetSessionState(v15, v14);
    v19 = *(_QWORD *)(SessionState + 96) + 24248LL;
    if ( *(_QWORD *)(SessionState + 96) != -24248LL )
    {
      GreAcquirePushLockExclusive(v19);
    }
    v20 = W32GetSessionState(v18, v17);
    if ( !NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Insert(
            *(struct W32_PUSH_LOCK **)(*(_QWORD *)(v20 + 96) + 24176LL),
            &v23,
            &v23) )
    {
      UmfdUnloadFontFile(v12, v21);
      v12 = 0LL;
    }
    if ( v19 )
    {
      GreReleasePushLockExclusive(v19);
    }
  }
  else if ( v29 )
  {
    v24[0] = v29;
    v24[1] = 0LL;
    v25 = 0;
    v27 = 0LL;
    v26 = v30;
    UmfdUnloadFontFileInternal((__int64)v24, v14);
  }
  return v12;
}
