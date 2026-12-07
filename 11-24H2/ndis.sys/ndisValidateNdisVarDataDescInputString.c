/*
 * XREFs of ndisValidateNdisVarDataDescInputString
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ndisValidateNdisVarDataDescInputString(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int16 *v5; // rbx
  unsigned __int64 v7; // r10
  __int64 v8; // rdi
  __int64 v9; // r9
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char result; // al

  v5 = a3 + 8;
  if ( (unsigned __int64)a3 < a1 )
  {
    return 0;
  }
  v7 = a2 + a1;
  if ( (unsigned __int64)v5 > v7 )
  {
    return 0;
  }
  v8 = *((unsigned int *)a3 + 2);
  v9 = *a3;
  v10 = a1 + v8;
  v11 = a1 + v8 + v9;
  if ( v7 < a1 )
  {
    return 0;
  }
  if ( (unsigned int)v8 < 0x48 )
  {
    return 0;
  }
  if ( v10 < a1 )
  {
    return 0;
  }
  if ( v11 < v10 )
  {
    return 0;
  }
  if ( v11 > v7 )
  {
    return 0;
  }
  result = 0;
  if ( (_WORD)v9 )
  {
    if ( (v10 & 1) != 0 )
    {
      return 0;
    }
  }
  if ( v10 <= (unsigned __int64)a3 && v11 > (unsigned __int64)a3
    || v10 <= (unsigned __int64)v5 && v11 > (unsigned __int64)v5 )
  {
    return 0;
  }
  if ( (v9 & 1) != 0 )
  {
    return result;
  }
  if ( *a3 )
  {
    if ( (unsigned int)v9 > 0x1000 )
    {
      return result;
    }
  }
  else
  {
    LOWORD(v9) = 0;
    v10 = 0LL;
  }
  result = 1;
  *(_WORD *)(a5 + 2) = v9;
  *(_QWORD *)(a5 + 8) = v10;
  *(_WORD *)a5 = v9;
  return result;
}
