/*
 * XREFs of ?Inspect@OrGroupInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180332360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::OrGroupInspector::Inspect(__int64 a1, __int128 *a2)
{
  __int64 **v2; // rbx
  __int64 **v4; // rbp
  char v6; // si
  __int64 *v7; // rcx
  __int64 v8; // rax
  char result; // al
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(__int64 ***)(a1 + 8);
  v4 = *(__int64 ***)(a1 + 16);
  v6 = 0;
  while ( v2 != v4 )
  {
    v7 = *v2;
    v8 = **v2;
    v10 = *a2;
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int128 *))(v8 + 8))(v7, &v10) )
    {
      v6 = 1;
      break;
    }
    ++v2;
  }
  result = *(_BYTE *)(a1 + 32);
  if ( v6 )
    return result == 0;
  return result;
}
