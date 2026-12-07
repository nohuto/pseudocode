/*
 * XREFs of ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 * Callers:
 *     _lambda_27b09a4b46f96ab93197e8da1c0bc3e3_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_67a01f9610c8ee33e005e0a83cb8b51b_::operator()
 *     memmove_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationViewManager::RemoveApplicationView(RTL_SRWLOCK *a1, CWin32ApplicationView *a2, int a3)
{
  RTL_SRWLOCK *v4; // rbx
  CWin32ApplicationView *v5; // rdx
  CWin32ApplicationView *v6; // rdi
  void *i; // r14
  _QWORD *Ptr; // rax
  _BYTE *v9; // r8
  int v10; // r14d
  _QWORD v12[3]; // [rsp+20h] [rbp-20h] BYREF
  char v13; // [rsp+38h] [rbp-8h]
  CWin32ApplicationView *v14; // [rsp+78h] [rbp+38h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF

  v15 = a3;
  v14 = a2;
  v12[0] = &v15;
  v12[1] = &v14;
  v12[2] = a1 - 17;
  v13 = 1;
  v4 = a1 + 49;
  AcquireSRWLockExclusive(a1 + 49);
  v5 = v14;
  v6 = v14;
  if ( v14 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v14 + 8LL))(v14);
    v5 = v14;
  }
  for ( i = 0LL; ; i = (char *)i + 1 )
  {
    if ( i >= a1[51].Ptr )
    {
      v10 = -2147319765;
      goto LABEL_11;
    }
    Ptr = a1[50].Ptr;
    if ( (CWin32ApplicationView *)Ptr[(_QWORD)i] == v6 )
    {
      break;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&Ptr[(_QWORD)i]);
  v9 = a1[51].Ptr;
  if ( i != v9 - 1 )
  {
    memmove_0((char *)a1[50].Ptr + 8 * (_QWORD)i, (char *)a1[50].Ptr + 8 * (_QWORD)i + 8, 8 * (v9 - (_BYTE *)i) - 8);
  }
  --a1[51].Ptr;
  v10 = 0;
  v5 = v14;
LABEL_11:
  if ( v6 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *, CWin32ApplicationView *))(*(_QWORD *)v6 + 16LL))(v6, v5);
    v5 = v14;
  }
  if ( v10 >= 0 )
  {
    CApplicationViewManager::RaiseApplicationViewChanged(a1, v5, 1u, 0LL);
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    v13 = 0;
    lambda_67a01f9610c8ee33e005e0a83cb8b51b_::operator()((__int64)v12);
    return 0LL;
  }
  else
  {
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    v13 = 0;
    lambda_67a01f9610c8ee33e005e0a83cb8b51b_::operator()((__int64)v12);
    return (unsigned int)v10;
  }
}
