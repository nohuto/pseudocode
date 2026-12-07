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
      break;
    case 1:
      v1 = 1;
      goto LABEL_9;
    case 2:
      v1 = 2;
      goto LABEL_9;
    case 3:
LABEL_9:
      *(_DWORD *)(a1 + 136) = v1;
      goto LABEL_6;
  }
  *(_DWORD *)(a1 + 136) = 0;
  v1 = 0;
LABEL_6:
  if ( *(char *)(a1 + 106) < 0 || !v1 )
  {
    result = (unsigned int)(v1 + 4);
    *(_DWORD *)(a1 + 136) = result;
  }
  return result;
}
