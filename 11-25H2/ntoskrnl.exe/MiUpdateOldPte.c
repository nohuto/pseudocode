/*
 * XREFs of MiUpdateOldPte
 * Callers:
 *     <none>
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquirePrcbAgeTrimLists
 *     MiGetPagePrivilege
 *     MiGetVaAge
 *     MiUpdateOldPteWorker
 *     MiWalkVaCheckCommon
 */

__int64 __fastcall MiUpdateOldPte(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v5; // r15
  int updated; // r12d
  _QWORD *v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  char v11; // bl
  _DWORD *v12; // rcx
  unsigned __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 >= 1 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a1 + 32);
  updated = 0;
  v14 = MI_READ_PTE_LOCK_FREE(a2);
  v7 = (_QWORD *)(48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  if ( !(unsigned int)MiWalkVaCheckCommon(v5, a2, v7, 1, &v14) )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(a1 + 184);
  v10 = (__int64)(a2 << 25) >> 16;
  if ( (unsigned int)(unsigned __int8)MiGetVaAge(v8, v10) < *(_DWORD *)(v9 + 8) )
  {
    return 0LL;
  }
  if ( (v7[3] & 0x3FFFFFFFFFFFFFFFLL) == 1 && ((*(_DWORD *)v9 & 1) == 0 || (__int64)v7[5] >= 0) )
  {
    v11 = v14;
    if ( (v14 & 0x20) == 0 )
    {
      goto LABEL_18;
    }
    if ( *(_QWORD *)(v9 + 64) )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 )
      {
        v11 = v14;
        if ( (MiGetPagePrivilege(48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2, 0LL) & 0x41) != 0 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        if ( v10 <= 0x7FFFFFFEFFFFLL )
        {
LABEL_13:
          if ( *(_QWORD *)(v9 + 64) == 1LL )
          {
            MiAcquirePrcbAgeTrimLists(v5, (__int64 **)(v9 + 48));
          }
          v12 = *(_DWORD **)(v9 + 64);
          *(_QWORD *)&v12[2 * (*v12)++ + 2] = v10 & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_19;
        }
        v11 = v14;
      }
    }
    if ( (v11 & 0x20) == 0 )
    {
LABEL_18:
      updated = MiUpdateOldPteWorker(v5, a2, (unsigned __int64)v7, v9);
    }
  }
LABEL_19:
  if ( ++*(_QWORD *)(v9 + 24) >= *(_QWORD *)(v9 + 16) || updated )
  {
    return 4LL;
  }
  else
  {
    return *(_QWORD *)(v9 + 32) == 0LL ? 4 : 0;
  }
}
