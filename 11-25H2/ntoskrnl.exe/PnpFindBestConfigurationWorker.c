/*
 * XREFs of PnpFindBestConfigurationWorker
 * Callers:
 *     PnpFindBestConfiguration
 * Callees:
 *     IopAddRemoveReqDescs
 *     IopRetestConfiguration
 *     IopSaveRestoreConfiguration
 *     IopSelectNextConfiguration
 *     IopTestConfiguration
 *     PnpSelectFirstConfiguration
 */

__int64 __fastcall PnpFindBestConfigurationWorker(_QWORD *a1, unsigned int a2, __int64 **a3, int a4)
{
  __int64 v4; // rdi
  unsigned int v7; // r15d
  int v8; // r12d
  int v9; // esi
  __int128 v10; // xmm0
  unsigned int v11; // edx
  __int64 *v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // r15
  _QWORD **v17; // r8
  _OWORD v19[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  *((_QWORD *)&v19[0] + 1) = v19;
  a3[1] = (__int64 *)a3;
  *(_QWORD *)&v19[0] = v19;
  *a3 = (__int64 *)a3;
  PnpSelectFirstConfiguration((__int64)a1, a2, a3, a4);
  v7 = -1;
  v8 = PnpFindBestConfigurationTimeout;
  while ( 1 )
  {
    v9 = IopTestConfiguration(a1, v4, a3);
    if ( v9 >= 0 )
    {
      v10 = *(_OWORD *)a3;
      v19[0] = *(_OWORD *)a3;
      if ( (_DWORD)v4 == 1 )
      {
        goto LABEL_16;
      }
      v11 = 0;
      if ( (_DWORD)v4 )
      {
        v12 = a1 + 4;
        v13 = v4;
        do
        {
          v14 = *v12;
          v12 += 8;
          v11 += ***(_DWORD ***)(v14 + 16);
          --v13;
        }
        while ( v13 );
      }
      if ( v11 < v7 )
      {
        v7 = v11;
        IopSaveRestoreConfiguration((__int64)a1, v4, a3, 1);
      }
    }
    if ( !v8 )
    {
      break;
    }
    if ( !IopSelectNextConfiguration((__int64)a1, v4, a3) )
    {
      goto LABEL_15;
    }
  }
  if ( (_DWORD)v4 )
  {
    v15 = a1 + 4;
    v16 = v4;
    do
    {
      IopAddRemoveReqDescs(**(_QWORD **)(*v15 + 16LL) + 24LL, *(_DWORD *)(**(_QWORD **)(*v15 + 16LL) + 20LL), 0LL, 0);
      v15 += 8;
      --v16;
    }
    while ( v16 );
  }
LABEL_15:
  v10 = v19[0];
LABEL_16:
  if ( (_OWORD *)v10 == v19 )
  {
    if ( v9 != -1073739512 )
    {
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    v9 = 0;
    if ( (_DWORD)v4 != 1 )
    {
      *(_OWORD *)a3 = v10;
      IopSaveRestoreConfiguration((__int64)a1, v4, a3, 0);
      return (unsigned int)IopRetestConfiguration(a1, v4, v17);
    }
  }
  return (unsigned int)v9;
}
