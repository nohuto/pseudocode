/*
 * XREFs of SendSelectInterfaceUrb @ 0x14000A638
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x1400094CC (DispatchPdoUrbSelectConfiguration.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     SubmitUrb @ 0x14000AF04 (SubmitUrb.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C37C (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000C5B8 (WPP_RECORDER_SF_qqd.c)
 *     MemDup @ 0x14000D5DC (MemDup.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 */

__int64 __fastcall SendSelectInterfaceUrb(unsigned __int16 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r15
  unsigned int v6; // esi
  __int64 Pool2; // rax
  int v9; // edx
  __int64 v10; // r14
  int v11; // ebx
  unsigned int v12; // ebx
  int v13; // edx
  unsigned int v14; // eax
  int v15; // r8d
  int v16; // r9d
  int v17; // eax
  int v18; // edx
  KIRQL v19; // r12
  void *v20; // rcx
  unsigned __int16 *v21; // rax
  int v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+28h] [rbp-50h]

  v4 = *(_QWORD *)(a3 + 232);
  v6 = a1;
  Pool2 = ExAllocatePool2(64LL, a1, 1130525525LL);
  v10 = Pool2;
  if ( Pool2 )
  {
    if ( v6 >= 0x38 )
    {
      *(_WORD *)Pool2 = v6;
      v12 = v6 - 32;
      v13 = 1;
      *(_WORD *)(Pool2 + 2) = 1;
      *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(*(_QWORD *)(a3 + 232) + 72LL);
      v14 = *a2;
      if ( v14 >= v6 - 32 )
      {
        if ( v14 > v12 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v4 + 1376),
            v13,
            8,
            12,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            v14,
            v6 - 32);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(v4 + 1376),
            v13,
            1,
            11,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            v14,
            v6 - 32);
        }
        v12 = *a2;
      }
      memmove((void *)(v10 + 32), a2, v12);
      v17 = SubmitUrb(*(_QWORD *)(a3 + 232), v10, v15, v16, v23, 0);
      v11 = v17;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = 4;
        WPP_RECORDER_SF_qqd(
          *(_QWORD *)(v4 + 1376),
          v18,
          1,
          13,
          (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
          *(_QWORD *)(a3 + 224),
          v10,
          v17);
      }
      if ( v11 >= 0 )
      {
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 80));
        v20 = *(void **)(a4 + 8);
        if ( v20 )
          ExFreePoolWithTag(v20, 0x43627355u);
        v21 = (unsigned __int16 *)MemDup((void *)(v10 + 32), *(unsigned __int16 *)(v10 + 32));
        *(_QWORD *)(a4 + 8) = v21;
        if ( v21 )
        {
          memmove(a2, v21, *v21);
        }
        else
        {
          v11 = -1073741670;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v24) = -1073741670;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(v4 + 1376),
              2u,
              8u,
              0xEu,
              (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
              v24);
          }
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 80), v19);
      }
    }
    else
    {
      v11 = -1073741811;
    }
    ExFreePoolWithTag((PVOID)v10, 0x43627355u);
  }
  else
  {
    v11 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v4 + 1376),
        v9,
        8,
        10,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a3 + 224),
        v6);
    }
  }
  return (unsigned int)v11;
}
