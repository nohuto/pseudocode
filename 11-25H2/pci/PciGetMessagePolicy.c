/*
 * XREFs of PciGetMessagePolicy @ 0x140060DB4
 * Callers:
 *     PciPopulateMsiRequirements @ 0x14004FC5C (PciPopulateMsiRequirements.c)
 * Callees:
 *     PciGetMessageAffinityMask @ 0x140060C08 (PciGetMessageAffinityMask.c)
 *     PciGetMessageDevicePolicy @ 0x140071E94 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x14008146C (PciGetMessageRangeElements.c)
 */

__int64 __fastcall PciGetMessagePolicy(
        int a1,
        int a2,
        int a3,
        _BYTE *a4,
        _BYTE *a5,
        __int16 *a6,
        _DWORD *a7,
        __int16 *a8,
        _QWORD *a9)
{
  __int16 v9; // bx
  __int64 *v14; // rax
  __int64 *v15; // r8
  unsigned int *v16; // rdx
  int MessageDevicePolicy; // edx
  __int64 v18; // r8
  __int16 v19; // cx
  unsigned int v20; // r9d
  int v21; // edx
  __int16 v22; // cx
  int v24; // [rsp+40h] [rbp-30h] BYREF
  int v25; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v26; // [rsp+48h] [rbp-28h] BYREF
  int v27; // [rsp+4Ch] [rbp-24h] BYREF
  int v28; // [rsp+50h] [rbp-20h] BYREF
  int v29; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v30; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v31[2]; // [rsp+60h] [rbp-10h] BYREF

  v9 = 0;
  v31[0] = 0LL;
  v26 = 0;
  v24 = 0;
  v29 = 0;
  v25 = 0;
  v27 = 0;
  v28 = 0;
  v30 = 0LL;
  *a5 = 0;
  if ( (int)PciGetMessageRangeElements(
              a1,
              a3,
              (unsigned int)&v26,
              (unsigned int)&v24,
              (__int64)&v28,
              (__int64)&v29,
              (__int64)&v27,
              (__int64)v31) < 0 )
  {
    v28 = 0;
    v29 = a2 - 1;
    v15 = (__int64 *)&v24;
    v14 = v31;
    v27 = 1;
    v16 = &v26;
  }
  else
  {
    v14 = &v30;
    v15 = &v30;
    v16 = (unsigned int *)&v30;
  }
  MessageDevicePolicy = PciGetMessageDevicePolicy(a1, (_DWORD)v16, (_DWORD)v15, (unsigned int)&v25, (__int64)v14);
  if ( MessageDevicePolicy >= 0 )
  {
    v18 = v26;
    *a5 = 1;
    if ( (_DWORD)v18 == 5 )
    {
      if ( a2 == 1 )
      {
        if ( BYTE2(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) )
          v19 = 0;
        else
          v19 = 2;
        *a6 = v19;
        *a9 = 0LL;
        *a7 = v24;
        if ( v25 )
          v9 = -1;
        *a8 = v9;
      }
      else
      {
        v20 = v27;
        v21 = v28;
        *a6 = 4;
        *a7 = v24;
        *a8 = 0;
        *a9 = 0LL;
        return (unsigned int)PciGetMessageAffinityMask(a3, v21, v18, v20, v25, a4, a8, a9);
      }
    }
    else
    {
      *a6 = v18;
      *a7 = v24;
      *a9 = v31[0];
      if ( !v25 || (_DWORD)v18 == 4 )
        v22 = 0;
      else
        v22 = -1;
      MessageDevicePolicy = 0;
      *a8 = v22;
    }
  }
  return (unsigned int)MessageDevicePolicy;
}
