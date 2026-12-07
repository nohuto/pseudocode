/*
 * XREFs of ?GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?OnTitleUpdated@CAppViewManager@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CApplicationManager::GetApplicationByWindowInternal(
        CApplicationManager *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v7; // r15
  unsigned __int64 i; // rdi
  __int64 v9; // rbx
  int v10; // esi
  bool (__fastcall *v11)(_QWORD *, __int64, __int64); // rax
  bool v12; // al
  __int64 v13; // rcx
  _QWORD *v14; // rcx
  int v15; // ebx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD); // rcx
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // rcx
  HWND v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h]
  char v21; // [rsp+40h] [rbp-18h]
  _QWORD *v22; // [rsp+A0h] [rbp+48h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, const struct _GUID *, void **); // [rsp+A8h] [rbp+50h] BYREF
  const struct _GUID *v24; // [rsp+B0h] [rbp+58h]
  __int64 v25; // [rsp+B8h] [rbp+60h]

  v24 = a3;
  *a4 = 0LL;
  v23 = 0LL;
  v25 = 0LL;
  v7 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 50); ++i )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 49) + 8 * i);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v10 = -1;
    v22 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, _QWORD **))v9)(v9, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v22) >= 0 )
    {
      v11 = *(bool (__fastcall **)(_QWORD *, __int64, __int64))(*v22 + 296LL);
      v19 = a2;
      v20 = 0LL;
      v21 = 0;
      v12 = v11 == CImmersiveApp::MatchByWindow
          ? CImmersiveApp::MatchByWindow(v22, (__int64)&v19, 2LL)
          : v11(v22, (__int64)&v19, 2LL);
      v10 = v12 - 1;
      v13 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v14 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !v10 )
    {
      v7 = i;
      v15 = 0;
      goto LABEL_15;
    }
  }
  v15 = -2147319765;
LABEL_15:
  if ( v15 >= 0 )
  {
    v16 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD))(*((_QWORD *)this + 49) + 8 * v7);
    v15 = (**v16)(v16, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v23);
    if ( v15 >= 0 )
    {
      v15 = (**v23)(v23, v24, a4);
    }
  }
  v17 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v17)[2])(v17);
  }
  return (unsigned int)v15;
}
