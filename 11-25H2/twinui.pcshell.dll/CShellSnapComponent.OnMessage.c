/*
 * XREFs of ?OnMessage@CShellSnapComponent@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterRawInput@CShellSnapComponent@@AEAAXXZ
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellSnapComponent::OnMessage(CShellSnapComponent *this, __int64 a2, int a3, const char *a4)
{
  __int64 v5; // r8
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // r8

  v5 = (unsigned int)(a3 - 101);
  if ( !(_DWORD)v5 )
  {
    CShellSnapComponent::ToggleSnapFlyout((CShellSnapComponent *)((char *)this - 152), a2, v5, a4);
    return 0LL;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    v9 = 2424841LL;
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = 2555913LL;
    goto LABEL_10;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = 2490377LL;
    goto LABEL_10;
  }
  if ( v8 == 1 )
  {
    v9 = 2621449LL;
LABEL_10:
    (*(void (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this - 1) + 32LL))((char *)this - 8, 0LL, v9);
    CShellSnapComponent::RegisterRawInput((CShellSnapComponent *)((char *)this - 152));
  }
  return 0LL;
}
