/*
 * XREFs of ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1800A95C0
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802BF180 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::GetOpenDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  unsigned int v3; // esi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  unsigned int i; // r14d
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  __int64 v18; // rdx
  __int64 v19[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  v23 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 127);
  v5 = **v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v6 = v5(v4, &GUID_d57c7288_d4ad_4768_be02_9d969532d960, &v23);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v19[0] = 0LL;
    v10 = v23;
    v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 216LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
    v12 = v11(v10, v19);
    if ( v12 >= 0 )
    {
      v21 = 0;
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19[0] + 56LL))(v19[0], &v21);
      v14 = v13;
      if ( v13 >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= v21 )
            goto LABEL_18;
          v22 = 0LL;
          v16 = v19[0];
          v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19[0] + 64LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          v14 = v17(v16, i, &v22);
          if ( v14 < 0 )
            break;
          v14 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v22);
          if ( v14 < 0 )
          {
            v18 = 756LL;
LABEL_16:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v18,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v14);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
            goto LABEL_17;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        }
        v18 = 755LL;
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EE,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v13);
LABEL_17:
      v3 = v14;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E6,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v12);
    }
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    return v3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E2,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v6);
    v8 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v7;
  }
}
