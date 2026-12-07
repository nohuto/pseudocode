/*
 * XREFs of GetNextNameSegment
 * Callers:
 *     CreateNativeNameSpaceObject
 * Callees:
 *     <none>
 */

__int64 __fastcall GetNextNameSegment(__int64 a1, int *a2, unsigned __int64 *a3)
{
  int *v4; // r11
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned __int64 v9; // r8
  int v11; // [rsp+8h] [rbp+8h]

  v4 = a2;
  if ( !a1 )
  {
    return (unsigned int)-1073741197;
  }
  v7 = 0LL;
  v11 = 1600085855;
  while ( (unsigned int)v7 < 4 )
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + v7);
    if ( !(_BYTE)a2 || (_BYTE)a2 == 46 )
    {
      break;
    }
    if ( (unsigned __int8)((_BYTE)a2 - 48) > 0x2Fu
      || (v8 = 0x87FFFFFE03FFLL, !_bittest64(&v8, (unsigned int)((_DWORD)a2 - 48))) )
    {
      if ( (unsigned __int8)((_BYTE)a2 - 97) > 0x19u )
      {
        return (unsigned int)-1073741811;
      }
    }
    *((_BYTE *)&v11 + v7) = (_BYTE)a2;
    v7 = (unsigned int)(v7 + 1);
  }
  if ( (_DWORD)v7 )
  {
    v6 = 0;
    v9 = a1 + (unsigned int)v7;
    *v4 = v11;
    if ( *(_BYTE *)v9 == 46 )
    {
      *a3 = v9 + 1;
    }
    else
    {
      *a3 = v9 & -(__int64)(*(_BYTE *)v9 != 0);
    }
  }
  else
  {
    return (unsigned int)-1073741197;
  }
  return v6;
}
