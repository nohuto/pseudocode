/*
 * XREFs of MiInitializeWalkBounds
 * Callers:
 *     MiWalkPageTables
 * Callees:
 *     MiHyperSpaceSize
 *     MiSetExclusionWalkBounds
 */

__int64 __fastcall MiInitializeWalkBounds(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx

  if ( (*(_DWORD *)a1 & 0x2000) == 0 )
  {
    v3 = 1;
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL);
    if ( (*(_DWORD *)a1 & 0x800) != 0 )
    {
      if ( (v4 & 0xF) != 0 )
      {
        v9 = qword_140E38CD8;
      }
      else
      {
        v9 = qword_140E38CD8 + 0x8000000000LL;
      }
      v11 = 0xFFFFFFFFFLL;
    }
    else
    {
      if ( (v4 & 0xF) == 0 )
      {
        *a2 = 0LL;
        a2[1] = 0x7FFFFFFFFFFFLL;
        v5 = MiHyperSpaceSize();
        *(_QWORD *)(v7 + 16) = v6;
        *(_QWORD *)(v7 + 24) = v6 + v5 - 1;
        return 2;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) == 1 )
      {
        v9 = qword_140E2F120;
        v10 = qword_140E2F100;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) == 2 )
      {
        v9 = qword_140E2F0D8;
        v10 = qword_140E2F0B8;
      }
      else
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) == 3 )
        {
          v13 = qword_140E38D40 + qword_140E38D38;
          if ( qword_140E2F1D8 >= (unsigned __int64)qword_140E38D38 && (qword_140E2F1D8 < v13 || !v13) )
          {
            return (unsigned int)MiSetExclusionWalkBounds(
                                   qword_140E38D38,
                                   qword_140E38D40,
                                   qword_140E2F1D8,
                                   qword_140E2F1E0,
                                   a2);
          }
          *a2 = qword_140E38D38;
          v12 = v13 - 1;
          goto LABEL_15;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) == 4 )
        {
          v9 = qword_140E2F168;
          v10 = qword_140E2F148;
        }
        else
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) == 5 )
          {
            *a2 = qword_140E38C68;
            a2[1] = qword_140E38C70 + qword_140E38C68 - 1;
            return v3;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) != 6 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) == 7 )
            {
              *a2 = qword_140E38C38;
              a2[1] = qword_140E38C40 - 1 + qword_140E38C38;
              a2[2] = qword_140E38D08;
              v14 = qword_140E38D10 + qword_140E38D08 - 1;
            }
            else
            {
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) != 9 )
              {
                return v3;
              }
              *a2 = qword_140E38D18;
              a2[1] = qword_140E38D20 - 1 + qword_140E38D18;
              a2[2] = qword_140E38C98;
              v14 = qword_140E38CA0 + qword_140E38C98 - 1;
            }
            a2[3] = v14;
            return 2;
          }
          v9 = qword_140E2EF70;
          v10 = qword_140E2EF50;
        }
      }
      v11 = (v10 << 21) - 1;
    }
    *a2 = v9;
    v12 = v9 + v11;
LABEL_15:
    a2[1] = v12;
    return v3;
  }
  return MiSetExclusionWalkBounds(0LL, 0LL, 0xFFFFF68000000000uLL, 0x8000000000LL, a2);
}
