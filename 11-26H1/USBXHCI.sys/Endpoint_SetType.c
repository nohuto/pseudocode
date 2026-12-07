/*
 * XREFs of Endpoint_SetType
 * Callers:
 *     Endpoint_Create
 * Callees:
 *     <none>
 */

__int64 __fastcall Endpoint_SetType(__int64 a1)
{
  int v1; // r8d
  __int64 result; // rax

  v1 = 3;
  switch ( *(_BYTE *)(a1 + 107) & 3 )
  {
    case 0:
      goto LABEL_5;
    case 1:
      v1 = 1;
      *(_DWORD *)(a1 + 136) = 1;
      result = 5LL;
      break;
    case 2:
      v1 = 2;
      *(_DWORD *)(a1 + 136) = 2;
      result = 6LL;
      break;
    case 3:
      *(_DWORD *)(a1 + 136) = 3;
      result = 7LL;
      break;
    default:
LABEL_5:
      v1 = 0;
      *(_DWORD *)(a1 + 136) = 0;
      result = 4LL;
      break;
  }
  if ( *(char *)(a1 + 106) < 0 || !v1 )
  {
    *(_DWORD *)(a1 + 136) = result;
  }
  return result;
}
