/*
 * XREFs of ?EnforceSDCCloneSourceIndexCoherency@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 * Callers:
 *     DrvSetDisplayConfigValidateParams
 * Callees:
 *     DrvDxgkLogCodePointPacket
 */

__int64 __fastcall EnforceSDCCloneSourceIndexCoherency(unsigned int a1, struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2)
{
  char v2; // r13
  unsigned int i; // esi
  char *v6; // rdi
  unsigned int j; // ebp
  int v8; // r9d
  char v9; // r14
  char *v10; // rbx
  int v11; // ecx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx

  v2 = 0;
  for ( i = 0; i < a1; ++i )
  {
    v6 = (char *)a2 + 216 * i;
    if ( *(__int64 *)v6 < 0 )
    {
      for ( j = i; j < a1; ++j )
      {
        if ( j != i )
        {
          v8 = *((_DWORD *)v6 + 6);
          v9 = 0;
          v10 = (char *)a2 + 216 * j;
          v11 = *((_DWORD *)v10 + 6);
          if ( v11 == v8
            && *((_DWORD *)v10 + 4) == *((_DWORD *)v6 + 4)
            && *((_DWORD *)v10 + 5) == *((_DWORD *)v6 + 5)
            && v11 != -2 )
          {
            v9 = 1;
            if ( *((_DWORD *)v10 + 39) != *((_DWORD *)v6 + 39) )
            {
              WdLogSingleEntry2(2LL, i, j);
              WdLogGlobalForLineNumber = 13061;
              return 3221225485LL;
            }
          }
          else
          {
            if ( *((_DWORD *)v10 + 39) != *((_DWORD *)v6 + 39) )
            {
              continue;
            }
            if ( *((_DWORD *)v10 + 4) == *((_DWORD *)v6 + 4)
              && *((_DWORD *)v10 + 5) == *((_DWORD *)v6 + 5)
              && (v11 == -2 || v8 == -2)
              && !v10[101] )
            {
              v9 = 1;
              if ( v11 != v8 )
              {
                WdLogSingleEntry2(2LL, i, j);
                WdLogGlobalForLineNumber = 13077;
                return 3221225485LL;
              }
            }
          }
          v13 = (-(__int64)(v9 != 0) & 0x8000000100LL) + 0x4000000020800LL;
          v14 = *(_QWORD *)v6 & v13;
          if ( (v13 & *(_QWORD *)v10) != v14 )
          {
            v15 = *((_QWORD *)v10 + 1) & ~v13;
            *(_QWORD *)v10 = v14 | *(_QWORD *)v10 & ~v13;
            *((_QWORD *)v10 + 1) = v15 | v13 & *((_QWORD *)v6 + 1);
            if ( !v2 )
            {
              v2 = 1;
              DrvDxgkLogCodePointPacket(57LL, i, j, 0);
            }
          }
          *(_QWORD *)(v10 + 124) = *(_QWORD *)(v6 + 124);
          *(_QWORD *)(v10 + 132) = *(_QWORD *)(v6 + 132);
          *((_DWORD *)v10 + 39) = *((_DWORD *)v6 + 39);
          *(_QWORD *)(v10 + 116) = *(_QWORD *)(v6 + 116);
          if ( v9 )
          {
            if ( *((_DWORD *)v10 + 22) != *((_DWORD *)v6 + 22) || *((_DWORD *)v10 + 23) != *((_DWORD *)v6 + 23) )
            {
              *(_QWORD *)v10 &= ~0x800000uLL;
              *((_QWORD *)v10 + 1) &= ~0x800000uLL;
            }
            *((_QWORD *)v10 + 11) = *((_QWORD *)v6 + 11);
            *((_DWORD *)v10 + 24) = *((_DWORD *)v6 + 24);
          }
        }
      }
    }
  }
  return 0LL;
}
