/*
 * XREFs of ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     GreSuspendDirectDraw
 *     PALLOCNOZ
 */

HDEV *__fastcall DrvDisableDirectDrawForModeChange(struct _MDEV *a1, struct _MDEV *a2, HDEV *a3, __int64 a4)
{
  HDEV *v4; // rbx
  __int64 v7; // r8
  _DWORD *v8; // rsi
  unsigned int v9; // ecx
  char *v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rsi
  HDEV *v18; // rdi
  HDEV *result; // rax

  v4 = a3;
  W32GetSessionState(a1, a2, a3, a4);
  v8 = (_DWORD *)((char *)a2 + 20);
  v9 = *((_DWORD *)a2 + 5) + *((_DWORD *)a1 + 5) + 3;
  if ( v9 > 7 )
  {
    result = (HDEV *)PALLOCNOZ(8 * v9, 1886221383LL, v7);
    v4 = result;
    if ( !result )
    {
      return result;
    }
    v10 = (char *)a2 + 20;
  }
  else
  {
    v10 = (char *)a2 + 20;
  }
  v11 = v4 + 1;
  v12 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    *v11 = *(_QWORD *)a1;
    v12 = 1LL;
    v11 = v4 + 2;
    v8 = v10;
  }
  v13 = 0;
  if ( *((_DWORD *)a1 + 5) )
  {
    do
    {
      v12 = (unsigned int)(v12 + 1);
      v14 = 56LL * v13++;
      *v11++ = *(_QWORD *)((char *)a1 + v14 + 40);
    }
    while ( v13 < *((_DWORD *)a1 + 5) );
    v8 = (_DWORD *)((char *)a2 + 20);
  }
  if ( *(_QWORD *)a2 )
  {
    *v11++ = *(_QWORD *)a2;
    v12 = (unsigned int)(v12 + 1);
  }
  v15 = 0LL;
  if ( *((_DWORD *)a2 + 5) )
  {
    do
    {
      v12 = (unsigned int)(v12 + 1);
      v16 = 56LL * (unsigned int)v15;
      v15 = (unsigned int)(v15 + 1);
      *v11++ = *(_QWORD *)((char *)a2 + v16 + 40);
    }
    while ( (unsigned int)v15 < *v8 );
  }
  v17 = (unsigned int)v12;
  *v4 = (HDEV)(unsigned int)v12;
  if ( (_DWORD)v12 )
  {
    v18 = v4 + 1;
    do
    {
      GreSuspendDirectDraw(*v18++, 2LL, v12, v15);
      --v17;
    }
    while ( v17 );
  }
  return v4;
}
