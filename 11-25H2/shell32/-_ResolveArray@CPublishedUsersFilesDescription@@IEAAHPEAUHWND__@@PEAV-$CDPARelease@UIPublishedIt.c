/*
 * XREFs of ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x18049E7DC
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18049CC90 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::_ResolveArray(__int64 a1, __int64 a2, HDPA *a3)
{
  unsigned int v3; // edi
  int v5; // ebx
  INT_PTR v6; // rsi
  PVOID Ptr; // rax
  PVOID v8; // r15
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( *a3 )
  {
    v5 = *(_DWORD *)*a3 - 1;
    if ( v5 >= 0 )
    {
      v6 = v5;
      do
      {
        Ptr = DPA_GetPtr(*a3, v6);
        v10 = 0;
        v8 = Ptr;
        if ( (int)IUnknown_ResolveItem(Ptr, 0LL, &v10) < 0 )
        {
          DPA_DeletePtr(*a3, v5);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
        }
        else if ( !v3 && !v10 )
        {
          goto LABEL_10;
        }
        v3 = 1;
LABEL_10:
        --v6;
        --v5;
      }
      while ( v5 >= 0 );
    }
  }
  return v3;
}
