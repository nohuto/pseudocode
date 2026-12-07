/*
 * XREFs of Menus::AttachSubMenuReference
 * Callers:
 *     Menus::ApplyMenuItemOperation
 * Callees:
 *     <none>
 */

__int64 *__fastcall Menus::AttachSubMenuReference(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 *result; // rax
  __int64 v5; // r9
  __int64 v6; // r8

  v1 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)a1 = *(_QWORD *)(v1 + 104);
  *(_QWORD *)(v1 + 104) = a1;
  v2 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(v2 + 112);
  *(_QWORD *)(v2 + 112) = a1;
  v3 = 0LL;
  result = *(__int64 **)(a1 + 16);
  v5 = result[11];
  if ( v5 )
  {
    v6 = *(unsigned int *)(a1 + 32);
    if ( (unsigned int)v6 < *((_DWORD *)result + 15) )
    {
      result = *(__int64 **)(a1 + 24);
      if ( result )
      {
        v3 = *result;
      }
      *(_QWORD *)(112 * v6 + v5 + 104) = v3;
    }
  }
  return result;
}
