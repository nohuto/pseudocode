/*
 * XREFs of ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x1802B0B0C
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180074830 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41FC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_GetResults(
        CPickerController *this,
        struct IObjectArray *a2,
        struct PICKER_RESULTS *a3)
{
  int v5; // ebx
  void *v6; // rdi
  void *v7; // rcx
  unsigned int v9; // [rsp+50h] [rbp+30h] BYREF
  int v10; // [rsp+54h] [rbp+34h]
  void *v11; // [rsp+58h] [rbp+38h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+48h] BYREF

  v10 = HIDWORD(this);
  v9 = 0;
  v5 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v5 = ULongLongMult(v9, 8uLL, &v12);
    if ( v5 >= 0 )
    {
      v5 = CTCoAllocPolicy::Alloc(v7, 1, v12, &v11);
      v6 = v11;
    }
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(struct IObjectArray *, GUID *, struct PICKER_RESULTS *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             a3);
      if ( v5 >= 0 )
      {
        *((_DWORD *)a3 + 2) = v9;
        v11 = 0LL;
        *((_QWORD *)a3 + 2) = v6;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v11);
  }
  return (unsigned int)v5;
}
