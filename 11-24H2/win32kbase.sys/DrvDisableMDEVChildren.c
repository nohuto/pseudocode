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
  __int64 v6; // rbx
  int v7; // esi
  __int64 result; // rax
  __int64 v9; // rbp
  __int64 *v10; // rdi

  WdLogSingleEntry2(5LL, (__int64)a1, a2);
  v6 = 0LL;
  WdLogGlobalForLineNumber = 20076;
  v7 = 1;
  if ( *((_DWORD *)a1 + 5) )
  {
    do
    {
      if ( a2 )
      {
        v9 = 56LL * (unsigned int)v6;
        v7 = DrvDisableDisplay(*(HDEV *)((char *)a1 + v9 + 40), 0);
        if ( !v7 )
        {
          goto LABEL_8;
        }
        DrvDxgkDisplayOnOff(*(_QWORD *)((char *)a1 + v9 + 40), 0, a3);
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < *((_DWORD *)a1 + 5) );
    if ( v7 )
    {
      goto LABEL_5;
    }
LABEL_8:
    if ( (_DWORD)v6 )
    {
      v10 = (__int64 *)((char *)a1 + 40);
      do
      {
        if ( a2 )
        {
          DrvDxgkDisplayOnOff(*v10, 1u, a3);
          while ( !(unsigned int)DrvEnableDisplay((HDEV)*v10) )
          {
            ;
          }
        }
        v10 += 7;
        --v6;
      }
      while ( v6 );
    }
  }
LABEL_5:
  WdLogSingleEntry1(5LL, v7);
  result = (unsigned int)v7;
  WdLogGlobalForLineNumber = 20117;
  return result;
}
