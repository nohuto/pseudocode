/*
 * XREFs of ?CalculateUniformSpaceMapping@@YAXPEAU_MDEV@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?bUniformSpaceDpiMode@@YAHXZ
 *     ?MapMonitorToUnifromSpaceInStripe@@YAXPEAU_MDEV@@KKHK@Z
 *     GreDeleteFastMutex
 *     PALLOCNOZ
 */

void __fastcall CalculateUniformSpaceMapping(struct _MDEV *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r15
  __int64 v6; // r8
  char *v7; // r14
  unsigned int v8; // eax
  __int64 i; // rdx
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // rsi
  __int64 v14; // r10
  __int64 v15; // rbx
  __int64 v16; // rsi
  unsigned int v17; // r10d
  unsigned int j; // edx
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rbx
  unsigned int *v24; // rbx

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( (unsigned int)bUniformSpaceDpiMode() )
  {
    v7 = (char *)PALLOCNOZ((unsigned int)(4 * *((_DWORD *)a1 + 5)), 1936876615LL, v6);
    if ( v7 )
    {
      v8 = *((_DWORD *)a1 + 5);
      for ( i = 0LL; (unsigned int)i < v8; v8 = *((_DWORD *)a1 + 5) )
      {
        *(_DWORD *)&v7[4 * i] = i;
        i = (unsigned int)(i + 1);
      }
      do
      {
        v10 = 0;
        v11 = 0;
        v12 = v8;
        if ( v8 != 1 )
        {
          do
          {
            v13 = (unsigned int)(v11 + 1);
            v14 = *(unsigned int *)&v7[4 * v13];
            v15 = *(unsigned int *)&v7[4 * v11];
            if ( *((_DWORD *)a1 + 14 * v15 + 14) > *((_DWORD *)a1 + 14 * v14 + 14) )
            {
              *(_DWORD *)&v7[4 * v11] = v14;
              v10 = 1;
              *(_DWORD *)&v7[4 * v13] = v15;
            }
            v12 = *((_DWORD *)a1 + 5);
            ++v11;
          }
          while ( (unsigned int)v13 < v12 - 1 );
        }
        v8 = v12;
      }
      while ( v10 );
      LODWORD(v16) = 0;
      v17 = v12 - 1;
      for ( j = 0; j < v17; ++j )
      {
        v19 = 56 * (*(unsigned int *)&v7[4 * j] + 1LL);
        v20 = 56 * (*(unsigned int *)&v7[4 * j + 4] + 1LL);
        v21 = *(_DWORD *)((char *)a1 + v20);
        if ( *(_DWORD *)((char *)a1 + v19 + 8) != v21 )
        {
          goto LABEL_26;
        }
        if ( *(_DWORD *)((char *)a1 + v19) || *(_DWORD *)((char *)a1 + v19 + 4) )
        {
          if ( !v21 && !*(_DWORD *)((char *)a1 + v20 + 4) )
          {
            LODWORD(v16) = j + 1;
          }
        }
        else
        {
          LODWORD(v16) = j;
        }
      }
      MapMonitorToUnifromSpaceInStripe(a1, *(_DWORD *)&v7[4 * (unsigned int)v16], 0xFFFFFFFF, 0);
      v22 = (unsigned int)v16;
      if ( (unsigned int)v16 < *((_DWORD *)a1 + 5) - 1 )
      {
        do
        {
          v23 = (unsigned int)(v22 + 1);
          MapMonitorToUnifromSpaceInStripe(a1, *(_DWORD *)&v7[4 * v23], *(_DWORD *)&v7[4 * v22], 1);
          v22 = (unsigned int)v23;
        }
        while ( (unsigned int)v23 < *((_DWORD *)a1 + 5) - 1 );
      }
      if ( (_DWORD)v16 )
      {
        v24 = (unsigned int *)&v7[4 * (unsigned int)v16];
        do
        {
          v16 = (unsigned int)(v16 - 1);
          MapMonitorToUnifromSpaceInStripe(a1, *(_DWORD *)&v7[4 * v16], *v24--, 0);
        }
        while ( (_DWORD)v16 );
      }
      *((_DWORD *)a1 + 4) |= 2u;
      *((_DWORD *)a1 + 8) = 96;
      *(_DWORD *)(v5 + 1160) = 1;
LABEL_26:
      GreDeleteFastMutex(v7);
    }
  }
  else
  {
    *(_DWORD *)(v5 + 1160) = 0;
  }
}
