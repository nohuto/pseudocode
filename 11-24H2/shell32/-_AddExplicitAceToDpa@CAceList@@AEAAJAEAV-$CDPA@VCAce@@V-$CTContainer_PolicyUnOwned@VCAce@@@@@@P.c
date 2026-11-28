/*
 * XREFs of ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18003F53C
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180124D30 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 */

__int64 __fastcall CAceList::_AddExplicitAceToDpa(__int64 a1, HDPA *a2, _DWORD *a3)
{
  int v5; // r14d
  int v6; // ebp
  unsigned int v7; // esi
  PSID *Ptr; // rax
  PSID *v9; // rbx
  bool v10; // cl
  BOOL v11; // eax

  if ( *a2 )
    v5 = *(_DWORD *)*a2;
  else
    v5 = 0;
  v6 = 0;
  v7 = 1;
  while ( 1 )
  {
    if ( v6 >= v5 )
      goto LABEL_16;
    Ptr = (PSID *)DPA_GetPtr(*a2, v6);
    v9 = Ptr;
    if ( a3 )
      break;
    if ( !*((_DWORD *)Ptr + 6) )
    {
      v11 = EqualSid(Ptr[1], 0LL);
      goto LABEL_13;
    }
LABEL_14:
    ++v6;
  }
  v10 = 0;
  if ( (int)a3[7] < 0 && *((int *)Ptr + 7) < 0 )
  {
    if ( !EqualSid(*((PSID *)a3 + 1), Ptr[1])
      || a3[7] != *((_DWORD *)v9 + 7)
      || a3[1] != *((_DWORD *)v9 + 1)
      || *((_BYTE *)a3 + 1) != *((_BYTE *)v9 + 1)
      || *(_BYTE *)a3 != *(_BYTE *)v9
      || (v10 = 1, a3[6] != *((_DWORD *)v9 + 6)) )
    {
      v10 = 0;
    }
    if ( v9[2] != 0LL && v10 )
      v10 = memcmp_0(v9[2], *((const void **)a3 + 2), *((unsigned int *)v9 + 6)) == 0;
  }
  v11 = v10;
LABEL_13:
  if ( !v11 )
    goto LABEL_14;
  if ( !v9 )
  {
LABEL_16:
    v7 = -2147024882;
    if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, a3) != -1 )
      return 0;
    return v7;
  }
  if ( a3 )
    *((_DWORD *)v9 + 1) |= a3[1];
  return v7;
}
