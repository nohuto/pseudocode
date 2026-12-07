/*
 * XREFs of PnpiBiosExtendedIrqToIoDescriptor
 * Callers:
 *     PnpBiosResourcesToNtResources
 * Callees:
 *     PnpiUpdateForceActiveBothInterrupts
 *     PnpiUpdateResourceList
 */

__int64 __fastcall PnpiBiosExtendedIrqToIoDescriptor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  char v5; // si
  int v9; // ebp
  __int64 result; // rax
  char v11; // r15
  char v12; // r14
  __int64 i; // rdx
  int updated; // r9d
  _BYTE *v15; // rdx
  char v16; // al
  int v17; // r8d
  _BYTE *v18; // [rsp+78h] [rbp+10h] BYREF

  v5 = a3;
  v18 = 0LL;
  if ( (unsigned __int8)a3 < *(_BYTE *)(a2 + 4) )
  {
    v9 = *(_DWORD *)(a2 + 4LL * (unsigned __int8)a3 + 5);
    if ( !v9 )
    {
      return 0LL;
    }
    v11 = 0;
    v12 = *(_BYTE *)(a2 + 3) & 2;
    if ( a1 )
    {
      result = PnpiUpdateForceActiveBothInterrupts(a1);
      if ( (int)result < 0 )
      {
        return result;
      }
      a3 = *(unsigned int *)(a1 + 704);
      for ( i = 0LL; (unsigned int)i < (unsigned int)a3; i = (unsigned int)(i + 1) )
      {
        if ( v9 == *(_DWORD *)(*(_QWORD *)(a1 + 696) + 4 * i) )
        {
          if ( !v12 )
          {
            return 3221225485LL;
          }
          v11 = 1;
          break;
        }
      }
    }
    updated = PnpiUpdateResourceList((const void **)(a4 + 8LL * a5), &v18, a3);
    if ( updated < 0 )
    {
      return (unsigned int)updated;
    }
    v15 = v18;
    *v18 = v5 != 0 ? 8 : 0;
    v15[1] = 2;
    *((_DWORD *)v15 + 2) = v9;
    *((_DWORD *)v15 + 3) = v9;
    if ( v12 )
    {
      *((_WORD *)v15 + 2) = 1;
      if ( (*(_BYTE *)(a2 + 3) & 8) == 0 )
      {
        v15[2] = 1;
        goto LABEL_19;
      }
      v16 = (v11 != 0) + 2;
    }
    else
    {
      *((_WORD *)v15 + 2) = 0;
      v16 = (unsigned __int8)(*(_BYTE *)(a2 + 3) & 8 | 4) >> 2;
    }
    v15[2] = v16;
LABEL_19:
    if ( (*(_BYTE *)(a2 + 3) & 0x10) != 0 )
    {
      *((_WORD *)v15 + 2) |= 0x20u;
    }
    v17 = (*(_BYTE *)(a2 + 3) & 4) != 0 ? 10 : 8;
    *((_DWORD *)v15 + 4) = (*(_BYTE *)(a2 + 3) & 4) != 0 ? 2 : 0;
    if ( v11 )
    {
      *((_DWORD *)v15 + 4) = v17;
    }
    return (unsigned int)updated;
  }
  return 3221225485LL;
}
