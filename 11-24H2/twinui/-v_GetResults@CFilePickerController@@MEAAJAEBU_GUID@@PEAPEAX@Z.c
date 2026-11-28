/*
 * XREFs of ?v_GetResults@CFilePickerController@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C0080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180013870 (-CopyTo@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::v_GetResults(CFilePickerController *this, const struct _GUID *a2, void **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 (__fastcall *v11)(char *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, const struct _GUID *, void **); // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v14 = 0;
  v6 = (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this + 6) + 32LL))((char *)this + 48, &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    if ( v14 < 2 )
    {
      v11 = *(__int64 (__fastcall **)(char *, __int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **)))(*((_QWORD *)this - 6) + 232LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v10 = v11((char *)this - 48, &v15);
      v7 = v10;
      if ( v10 < 0 )
      {
        v9 = 167LL;
        goto LABEL_13;
      }
      v10 = (**v15)(v15, a2, a3);
      v7 = v10;
      if ( v10 < 0 )
      {
        v9 = 168LL;
        goto LABEL_13;
      }
    }
    else if ( v14 == 3 )
    {
      if ( !*((_QWORD *)this + 31) )
      {
        v7 = -2147024875;
        v8 = 2147942421LL;
        v9 = 175LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)v8);
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        return v7;
      }
      v10 = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo((CEnumerableObjectCollection **)this + 31, a2, a3);
      v7 = v10;
      if ( v10 < 0 )
      {
        v9 = 177LL;
LABEL_13:
        v8 = (unsigned int)v10;
        goto LABEL_14;
      }
    }
    v7 = 0;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA0,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
