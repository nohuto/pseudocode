/*
 * XREFs of PmValidateIds @ 0x140024244
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x14000B1EC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x14000709C (PmSetDiskAttributes.c)
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14000CA68 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     PmUpdateIds @ 0x14002413C (PmUpdateIds.c)
 */

__int64 __fastcall PmValidateIds(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  __int64 v4; // rdi
  unsigned int updated; // edx
  int v6; // r8d
  unsigned __int8 v8[4]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+24h] [rbp-3Ch] BYREF
  __int128 v10; // [rsp+28h] [rbp-38h] BYREF
  __int128 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-18h]

  v8[0] = 0;
  v9 = 0;
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  do
  {
    updated = PmCheckIds(a1, a2, v8, (enum _DISK_OFFLINE_REASON *)&v9);
    if ( (updated & 0x80000000) != 0 )
      break;
    v6 = v9;
    if ( v9 )
    {
      if ( v9 == 2 )
      {
        *((_QWORD *)&v10 + 1) = 3LL;
        *(_QWORD *)&v11 = 3LL;
      }
      else
      {
        if ( v9 != 4 || (*((_QWORD *)a1 + 66) & 0x20) != 0 )
          return updated;
        if ( *(_DWORD *)(v4 + 164) == 2 )
        {
          if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL) - 15) <= 1 )
            return updated;
        }
        else if ( *(_DWORD *)(v4 + 164) == 3 )
        {
          return updated;
        }
        v6 = v9;
        *((_QWORD *)&v10 + 1) = 1LL;
        *(_QWORD *)&v11 = 1LL;
      }
    }
    else if ( !v8[0] )
    {
      return updated;
    }
    if ( v6 )
    {
      *((_BYTE *)a1 + 604) = 0;
      LODWORD(v10) = 40;
      BYTE4(v10) = 0;
      return (unsigned int)PmSetDiskAttributes((__int64)a1, (__int64)&v10, v6);
    }
    updated = PmUpdateIds((__int64)a1, a2);
  }
  while ( (updated & 0x80000000) == 0 );
  return updated;
}
