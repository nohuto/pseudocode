/*
 * XREFs of ?ResolveCompositionHandleToken@CTokenManager@@IEAAJAEBU_D3DKMT_COMPOSITION_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     ?MarkCompleted@CompositionTokenObject@@QEAAJXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CTokenManager::ResolveCompositionHandleToken(
        CTokenManager *this,
        const struct _D3DKMT_COMPOSITION_PRESENTHISTORYTOKEN *a2)
{
  void *hPrivateData; // rsi
  int v4; // ebx
  LARGE_INTEGER *v5; // rdi
  NTSTATUS v6; // eax
  LARGE_INTEGER *v7; // rbp
  CTokenManager **v8; // rdx
  LARGE_INTEGER *v9; // rax
  LARGE_INTEGER v10; // rdi
  __int64 Win32kImportTable; // rax
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  hPrivateData = (void *)a2->hPrivateData;
  v4 = 0;
  if ( a2->hPrivateData )
  {
    Object = 0LL;
    v5 = 0LL;
    v6 = ObReferenceObjectByHandle(hPrivateData, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
    v7 = (LARGE_INTEGER *)Object;
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 2 )
      {
        v5 = v7;
      }
      else
      {
        ObfDereferenceObject(v7);
        v4 = -1073741788;
      }
    }
    if ( v4 >= 0 )
    {
      v4 = CompositionTokenObject::MarkCompleted(v5);
      if ( v4 < 0 )
      {
        ObfDereferenceObject(v5);
      }
      else
      {
        v8 = (CTokenManager **)*((_QWORD *)this + 35);
        v9 = v5 + 6;
        if ( *v8 != (CTokenManager *)((char *)this + 272) )
        {
          __fastfail(3u);
        }
        v9->QuadPart = (LONGLONG)this + 272;
        v5[7].QuadPart = (LONGLONG)v8;
        *v8 = (CTokenManager *)v9;
        *((_QWORD *)this + 35) = v9;
        v10 = v5[15];
        if ( v10.QuadPart )
        {
          Win32kImportTable = DxgkGetWin32kImportTable();
          (*(void (__fastcall **)(LARGE_INTEGER))(Win32kImportTable + 56))(v10);
        }
      }
    }
    NtClose(hPrivateData);
  }
  return (unsigned int)v4;
}
