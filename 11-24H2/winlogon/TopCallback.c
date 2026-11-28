/*
 * XREFs of TopCallback @ 0x140093110
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140018040 (-ToResetTimeout@@YAKXZ.c)
 *     TopCallout @ 0x140040C64 (TopCallout.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     WPP_SF_Ld @ 0x14009341C (WPP_SF_Ld.c)
 *     WPP_SF_ddd @ 0x140093474 (WPP_SF_ddd.c)
 */

void __fastcall TopCallback(PVOID a1)
{
  DWORD TickCount; // ebx
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  CUser *v5; // rcx
  unsigned int DueTime; // ebx
  int v7; // r14d
  CUser *v8; // rcx
  DWORD LastError; // r14d
  __int64 v10; // r8
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]
  tagLASTINPUTINFO plii; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h]

  TickCount = GetTickCount();
  v2 = 10;
  plii = 0LL;
  if ( dword_1400E3980 != -1 )
  {
    RtlEnterCriticalSection(&stru_1400E5630);
    if ( dword_1400E3980 == -1 )
    {
LABEL_40:
      RtlLeaveCriticalSection(&stru_1400E5630);
      return;
    }
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, v4, plii.dwTime);
        v5 = WPP_GLOBAL_Control;
      }
      DueTime = TickCount - plii.dwTime;
      if ( v5 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x400) != 0 && *((_BYTE *)v5 + 25) >= 5u )
        WPP_SF_d(*((_QWORD *)v5 + 2), 0x14u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, DueTime);
      v7 = dword_1400E3980;
      if ( DueTime >= dword_1400E3980 )
        v2 = 0;
      else
        DueTime = dword_1400E3980 - DueTime + 1000;
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
        }
LABEL_23:
        v11 = xmmword_1400E58A8;
        v12 = qword_1400E58B8;
        TopCallout(&v11);
LABEL_38:
        if ( !phNewTimer )
          dword_1400E3980 = -1;
        goto LABEL_40;
      }
      v7 = dword_1400E3980;
      DueTime = dword_1400E3980;
    }
    if ( !v2 )
      goto LABEL_23;
    v11 = xmmword_1400E58A8;
    v14 = qword_1400E58B8;
    ToResetTimeout();
    xmmword_1400E58A8 = v11;
    qword_1400E58B8 = v14;
    dword_1400E3980 = v7;
    phNewTimer = 0LL;
    v8 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
          goto LABEL_38;
        if ( v8 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x400) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_d(*((_QWORD *)v8 + 2), 0x16u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, DueTime);
        if ( !CreateTimerQueueTimer(&phNewTimer, 0LL, TopCallback, 0LL, DueTime, 0, 0) )
          break;
        v2 = 0;
LABEL_36:
        v8 = WPP_GLOBAL_Control;
      }
      LastError = GetLastError();
      Sleep(0x64u);
      --v2;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, v10, LastError, v2);
        goto LABEL_36;
      }
    }
  }
}
