/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1800F6374
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800F5F04 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800F6524 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _BYTE *v3; // rbx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rbp
  unsigned int v8; // esi
  unsigned __int64 v9; // rcx
  BOOL v10; // eax
  bool v11; // zf
  unsigned int v12; // eax
  unsigned __int64 v14; // rax
  BOOL v16; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-24h] BYREF

  v3 = &unk_180663230;
  v4 = a2 >> 20;
  v5 = a3 >> 20;
  a1[12] = a3 >> 20;
  v8 = 10;
  while ( v3 != (_BYTE *)&unk_1806633BC )
  {
    v9 = *((unsigned int *)v3 + 2);
    v10 = v5 < v9;
    v11 = a1[10] == 0;
    v16 = v10;
    if ( v11 )
    {
      if ( (v3[12] & 2) == 0 || v4 >> 3 <= v9 )
        goto LABEL_31;
      v14 = *((unsigned int *)v3 + 1);
      if ( *(_DWORD *)v3 == a1[8] )
      {
        if ( v5 < v14 || v5 > (unsigned int)(v9 + 3) )
          goto LABEL_31;
      }
      else if ( v5 < v14 || v5 > v9 )
      {
        goto LABEL_31;
      }
      if ( *(_DWORD *)v3 != 4 || a2 >= 0x8CA00000 )
        goto LABEL_12;
    }
    else if ( (v3[12] & 1) != 0 )
    {
      if ( *(_DWORD *)v3 == 5 || *(_DWORD *)v3 == 12 )
      {
        GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, &v16, 0LL, 0LL);
        v10 = v16;
      }
      if ( v10
        && ((unsigned int)(*(_DWORD *)v3 - 5) > 4 && *(_DWORD *)v3 != 12
         || (unsigned int)CLowDiskSpaceUI::_CanShowStorageSenseToast(a1)) )
      {
LABEL_12:
        a1[11] = 0;
        v8 = *(_DWORD *)v3;
        break;
      }
    }
LABEL_31:
    v3 += 36;
  }
  v17 = 0;
  if ( a1[10] )
  {
    if ( (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"TestLowStorageStateOnSystemVolume",
                &v17) >= 0 )
    {
      v12 = v17;
      if ( v17 )
      {
        a1[11] = 1;
        return v12;
      }
    }
  }
  return v8;
}
