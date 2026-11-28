/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1401880E4
 * Callers:
 *     NtfsGetDiskProperties @ 0x14018669C (NtfsGetDiskProperties.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F96C (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsInitializeDaxVcb @ 0x140051878 (NtfsInitializeDaxVcb.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x140187E50 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int128 v9; // [rsp+58h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v8 = 0LL;
  v9 = 0LL;
  v5 = NtfsDeviceIoControl(a1, a2, 0x560038u, 0, 0LL, 0, &v8, 8u, 0LL);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = 0;
    if ( (v8 & 0x2000000000000000LL) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x10u);
      v5 = NtfsDeviceIoControl(a1, a2, 0x530194u, 0, 0LL, 0, &v9, 0x10u, 0LL);
      if ( v5 >= 0 )
      {
        if ( v2 )
        {
          LOBYTE(v5) = v9 & 1;
          LOBYTE(v6) = v9 & 1 | *(_BYTE *)(v2 + 8954) & 0xFE;
          *(_BYTE *)(v2 + 8954) = v6;
        }
      }
    }
    if ( HIBYTE(word_140099DD0) )
    {
      LOBYTE(v5) = 0;
      if ( (v8 & 0x400000000000000LL) != 0 )
      {
        if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v6, &mount_c6614, v2);
        }
        v5 = *(_DWORD *)(v2 + 380);
        if ( (v5 & 0x10) != 0 )
        {
          NtfsInitializeDaxVcb(a1, (_QWORD *)v2);
          LOBYTE(v5) = SetFlagInterlocked((unsigned int *)(v2 + 24), 0x40000u);
          *(_BYTE *)(v2 + 5521) = 1;
        }
        else if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
               && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000000LL) != 0 )
        {
          LOBYTE(v5) = McTemplateU0p_EtwWriteTransfer(v6, &mount_c6651, v2);
        }
      }
    }
  }
  return v5;
}
