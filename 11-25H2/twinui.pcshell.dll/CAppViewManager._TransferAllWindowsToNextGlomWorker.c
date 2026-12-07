/*
 * XREFs of ?_TransferAllWindowsToNextGlomWorker@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIImmersiveApplication@@W4ApplicationDisappearReason@@@Z
 * Callers:
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z
 *     ?_TransferAllWindowsToNextGlom@CAppViewManager@@AEAAJPEAUIImmersiveApplication@@0W4ApplicationDisappearReason@@@Z
 *     ?DragCompleteWorker@CAppViewManager@@AEAAJAEBU_GUID@@UtagPOINT@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppViewManager::_TransferAllWindowsToNextGlomWorker(
        __int64 a1,
        GUID *a2,
        int (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        int a4)
{
  int (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rdi
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  GUID *v9; // rdx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v18; // [rsp+80h] [rbp+30h] BYREF

  v5 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a3;
  v15 = 0LL;
  if ( a3 )
  {
    v8 = **a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = &GUID_c9301630_27da_428e_a432_0a5e49c0ffee;
  }
  else
  {
    v5 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD))(a1 + 120);
    v8 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))(*v5)[14];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v9 = a2;
  }
  if ( v8(v5, v9, &v15) < 0 )
  {
    goto LABEL_11;
  }
  v18 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 232LL))(v15, &v18) < 0 || (v18 & 1) != 0 )
  {
    goto LABEL_11;
  }
  v16 = 0LL;
  v10 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
  if ( a4 == 1 )
  {
    v10 = 1;
  }
  DWORD2(v16) = v10;
  v11 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64, __int128 *))(**(_QWORD **)(a1 + 120) + 104LL))(
          *(_QWORD *)(a1 + 120),
          a2,
          v15,
          &v16);
  v12 = v11;
  if ( v11 >= 0 )
  {
LABEL_11:
    v14 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2924LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    return v12;
  }
}
