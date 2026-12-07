/*
 * XREFs of ?DrvDisableMDEVChildren@@YAHPEAU_MDEV@@HK@Z
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     DrvDisableMDEV
 * Callees:
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     DrvDxgkDisplayOnOff
 */

__int64 __fastcall DrvDisableMDEVChildren(struct _MDEV *a1, int a2, unsigned int a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  int v9; // esi
  __int64 result; // rax
  __int64 v11; // rbp
  __int64 *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9

  WdLogSingleEntry2(5LL, (__int64)a1, a2);
  v8 = 0LL;
  WdLogGlobalForLineNumber = 20076;
  v9 = 1;
  if ( *((_DWORD *)a1 + 5) )
  {
    do
    {
      if ( a2 )
      {
        v11 = 56LL * (unsigned int)v8;
        v9 = DrvDisableDisplay(*(HDEV *)((char *)a1 + v11 + 40), 0LL, v6, v7);
        if ( !v9 )
        {
          goto LABEL_8;
        }
        DrvDxgkDisplayOnOff(*(_QWORD *)((char *)a1 + v11 + 40), 0, a3);
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < *((_DWORD *)a1 + 5) );
    if ( v9 )
    {
      goto LABEL_5;
    }
LABEL_8:
    if ( (_DWORD)v8 )
    {
      v12 = (__int64 *)((char *)a1 + 40);
      do
      {
        if ( a2 )
        {
          DrvDxgkDisplayOnOff(*v12, 1u, a3);
          while ( !(unsigned int)DrvEnableDisplay((HDEV)*v12, v13, v14, v15) )
          {
            ;
          }
        }
        v12 += 7;
        --v8;
      }
      while ( v8 );
    }
  }
LABEL_5:
  WdLogSingleEntry1(5LL, v9);
  result = (unsigned int)v9;
  WdLogGlobalForLineNumber = 20117;
  return result;
}
