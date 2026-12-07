/*
 * XREFs of ?GetApplicationByWindow@CApplicationManager@@UEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CApplicationManager::GetApplicationByWindow(
        CApplicationManager *this,
        HWND a2,
        struct IImmersiveApplication **a3)
{
  RTL_SRWLOCK *v5; // rdi
  unsigned __int64 v6; // r12
  unsigned __int64 i; // rsi
  __int64 v8; // rbx
  int v9; // r14d
  bool (__fastcall *v10)(_QWORD *, __int64, __int64); // rax
  bool v11; // al
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  int v14; // ebx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, _QWORD); // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, struct IImmersiveApplication **); // rcx
  HWND v18; // [rsp+38h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-18h]
  char v20; // [rsp+48h] [rbp-10h]
  _QWORD *v21; // [rsp+A0h] [rbp+48h] BYREF
  HWND v22; // [rsp+A8h] [rbp+50h]
  __int64 (__fastcall ***v23)(_QWORD, GUID *, struct IImmersiveApplication **); // [rsp+B0h] [rbp+58h] BYREF
  PSRWLOCK v24; // [rsp+B8h] [rbp+60h]

  v22 = a2;
  v5 = CApplicationManagerUtility::g_pIAMGlobals;
  v24 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  *a3 = 0LL;
  v23 = 0LL;
  v6 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 59); ++i )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 58) + 8 * i);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v9 = -1;
    v21 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, _QWORD **))v8)(v8, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v21) >= 0 )
    {
      v10 = *(bool (__fastcall **)(_QWORD *, __int64, __int64))(*v21 + 296LL);
      v18 = v22;
      v19 = 0LL;
      v20 = 0;
      v11 = v10 == CImmersiveApp::MatchByWindow
          ? CImmersiveApp::MatchByWindow(v21, (__int64)&v18, 2LL)
          : v10(v21, (__int64)&v18, 2LL);
      v9 = v11 - 1;
      v12 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v13 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !v9 )
    {
      v6 = i;
      v14 = 0;
      goto LABEL_15;
    }
  }
  v14 = -2147319765;
LABEL_15:
  if ( v14 >= 0 )
  {
    v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))(*((_QWORD *)this + 58) + 8 * v6);
    v14 = (**v15)(v15, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v23);
    if ( v14 >= 0 )
    {
      v14 = (**v23)(v23, &GUID_8b14e88b_5663_4caf_b196_c31479262831, a3);
    }
  }
  v16 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IImmersiveApplication **)))(*v16)[2])(v16);
  }
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  return (unsigned int)v14;
}
