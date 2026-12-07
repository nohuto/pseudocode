/*
 * XREFs of ?CheckAndNotifyDualView@@YA?AW4_DUALVIEW_STATE@@PEAU_UNICODE_STRING@@PEAU_MDEV@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ?DrvUpdateAttachFlag@@YAXPEAUtagGRAPHICS_DEVICE@@K@Z
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 *     DrvGetDeviceFromName
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

__int64 __fastcall CheckAndNotifyDualView(const UNICODE_STRING *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  int v7; // r12d
  int v8; // r14d
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int v13; // ebx
  __int64 DeviceFromName; // rax
  __int64 v15; // r8
  struct tagGRAPHICS_DEVICE *v16; // r14
  bool v17; // zf
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rbx
  unsigned int v25; // ebp
  __int16 v26; // dx
  unsigned int v27; // eax
  __int64 v28; // rax
  BOOL v29; // eax
  _DWORD *v30; // rcx
  __int64 v31; // rdx
  __int64 i; // rax
  int v33; // ecx
  unsigned int j; // edx
  __int64 v35; // r15
  unsigned int *v36; // rsi
  unsigned int v37[18]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v38; // [rsp+80h] [rbp+18h] BYREF
  int v39; // [rsp+88h] [rbp+20h]

  v37[0] = 0;
  v38 = 0;
  v6 = 0;
  v39 = 0;
  v7 = 0;
  v8 = 1;
  v9 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v11 = *(_QWORD *)(v9 + 1096);
  if ( !v11 )
  {
    return 0LL;
  }
  do
  {
    v17 = (*(_DWORD *)(v11 + 160) & 0x20800000) == 0;
    v18 = v6 + 1;
    v11 = *(_QWORD *)(v11 + 128);
    if ( v17 )
    {
      v18 = v6;
    }
    v6 = v18;
  }
  while ( v11 );
  if ( !v18 )
  {
    return 0LL;
  }
  v21 = PALLOCMEM((unsigned int)(16 * v18), 1936876615LL, v10);
  if ( !v21 )
  {
    return 3LL;
  }
  v24 = *(_QWORD *)(v9 + 1096);
  v25 = 0;
  while ( 1 )
  {
    if ( !v24 )
    {
      if ( v8 )
      {
        for ( i = *(_QWORD *)(v9 + 1096); i; i = *(_QWORD *)(i + 128) )
        {
          v33 = *(_DWORD *)(i + 160);
          if ( (v33 & 0x2000008) == 0 )
          {
            v13 = 1;
            if ( (v33 & 0x800000) != 0 )
            {
              *(_DWORD *)(v21 + 12) = 1;
            }
            goto LABEL_5;
          }
        }
      }
      v13 = 1;
LABEL_5:
      if ( a1 )
      {
        DeviceFromName = DrvGetDeviceFromName(a1, v19, v22, v23);
        v16 = (struct tagGRAPHICS_DEVICE *)DeviceFromName;
        if ( DeviceFromName )
        {
          for ( j = 0; j < v25; ++j )
          {
            if ( DeviceFromName == *(_QWORD *)(v21 + 16LL * j) )
            {
              if ( *(_DWORD *)(v21 + 16LL * j + 8) == *(_DWORD *)(v21 + 16LL * j + 12) && a2 )
              {
                break;
              }
              v35 = v25;
              v7 = 1;
              v36 = (unsigned int *)(v21 + 8);
              v13 = 3;
              if ( !a2 )
              {
                goto LABEL_8;
              }
              if ( v25 )
              {
                v13 = 1;
                do
                {
                  DrvUpdateAttachFlag(v16, *v36, v15);
                  v36 += 4;
                  --v35;
                }
                while ( v35 );
                goto LABEL_10;
              }
              goto LABEL_13;
            }
          }
        }
      }
      else if ( v25 )
      {
        v30 = (_DWORD *)(v21 + 8);
        v31 = v25;
        do
        {
          if ( *v30 != v30[1] || !a2 )
          {
            v7 = 1;
          }
          v30 += 4;
          --v31;
        }
        while ( v31 );
        if ( v7 )
        {
LABEL_13:
          GreDeleteFastMutex((char *)v21);
          return v13;
        }
      }
      v13 = 0;
LABEL_8:
      if ( v25 )
      {
        v13 = 1;
LABEL_10:
        if ( !v7 && !v39 )
        {
          v13 = 2;
        }
      }
      goto LABEL_13;
    }
    v26 = *(_DWORD *)(v9 + 1128) ? -1 : *(_WORD *)(W32GetUserSessionState(v20, v19) + 56328);
    if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v24, v26, v37, &v38) )
    {
      break;
    }
    v23 = v38;
    v19 = 0LL;
    if ( v38 )
    {
      v8 = 0;
    }
    if ( a2 )
    {
      v27 = *(_DWORD *)(a2 + 20);
      if ( v27 )
      {
        v20 = a2 + 40;
        v22 = v27;
        do
        {
          v28 = *(_QWORD *)v20;
          v20 += 56LL;
          if ( *(_QWORD *)(v28 + 2568) == v24 )
          {
            v19 = 1LL;
          }
          --v22;
        }
        while ( v22 );
      }
      v29 = v38 && !(_DWORD)v19;
      v39 |= v29;
    }
    if ( (*(_DWORD *)(v24 + 160) & 0x2800008) == 0x800000 )
    {
      v20 = 2LL * v25;
      *(_QWORD *)(v21 + 8 * v20) = v24;
      *(_DWORD *)(v21 + 8 * v20 + 12) = v38 != 0;
      ++v25;
      *(_DWORD *)(v21 + 8 * v20 + 8) = v19 != 0;
    }
    v24 = *(_QWORD *)(v24 + 128);
  }
  GreDeleteFastMutex((char *)v21);
  return 3LL;
}
