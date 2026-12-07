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

__int64 __fastcall CheckAndNotifyDualView(const UNICODE_STRING *a1, __int64 a2)
{
  int v4; // ebx
  int v5; // r12d
  int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v11; // ebx
  __int64 DeviceFromName; // rax
  __int64 v13; // r8
  struct tagGRAPHICS_DEVICE *v14; // r14
  bool v15; // zf
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rbx
  unsigned int v21; // ebp
  __int16 v22; // dx
  unsigned int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rax
  BOOL v26; // eax
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  __int64 i; // rax
  int v30; // ecx
  unsigned int j; // edx
  __int64 v32; // r15
  unsigned int *v33; // rsi
  unsigned int v34[18]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v35; // [rsp+80h] [rbp+18h] BYREF
  int v36; // [rsp+88h] [rbp+20h]

  v34[0] = 0;
  v35 = 0;
  v4 = 0;
  v36 = 0;
  v5 = 0;
  v6 = 1;
  v7 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v9 = *(_QWORD *)(v7 + 1096);
  if ( !v9 )
  {
    return 0LL;
  }
  do
  {
    v15 = (*(_DWORD *)(v9 + 160) & 0x20800000) == 0;
    v16 = v4 + 1;
    v9 = *(_QWORD *)(v9 + 128);
    if ( v15 )
    {
      v16 = v4;
    }
    v4 = v16;
  }
  while ( v9 );
  if ( !v16 )
  {
    return 0LL;
  }
  v19 = PALLOCMEM((unsigned int)(16 * v16), 1936876615LL, v8);
  if ( !v19 )
  {
    return 3LL;
  }
  v20 = *(_QWORD *)(v7 + 1096);
  v21 = 0;
  while ( 1 )
  {
    if ( !v20 )
    {
      if ( v6 )
      {
        for ( i = *(_QWORD *)(v7 + 1096); i; i = *(_QWORD *)(i + 128) )
        {
          v30 = *(_DWORD *)(i + 160);
          if ( (v30 & 0x2000008) == 0 )
          {
            v11 = 1;
            if ( (v30 & 0x800000) != 0 )
            {
              *(_DWORD *)(v19 + 12) = 1;
            }
            goto LABEL_5;
          }
        }
      }
      v11 = 1;
LABEL_5:
      if ( a1 )
      {
        DeviceFromName = DrvGetDeviceFromName(a1);
        v14 = (struct tagGRAPHICS_DEVICE *)DeviceFromName;
        if ( DeviceFromName )
        {
          for ( j = 0; j < v21; ++j )
          {
            if ( DeviceFromName == *(_QWORD *)(v19 + 16LL * j) )
            {
              if ( *(_DWORD *)(v19 + 16LL * j + 8) == *(_DWORD *)(v19 + 16LL * j + 12) && a2 )
              {
                break;
              }
              v32 = v21;
              v5 = 1;
              v33 = (unsigned int *)(v19 + 8);
              v11 = 3;
              if ( !a2 )
              {
                goto LABEL_8;
              }
              if ( v21 )
              {
                v11 = 1;
                do
                {
                  DrvUpdateAttachFlag(v14, *v33, v13);
                  v33 += 4;
                  --v32;
                }
                while ( v32 );
                goto LABEL_10;
              }
              goto LABEL_13;
            }
          }
        }
      }
      else if ( v21 )
      {
        v27 = (_DWORD *)(v19 + 8);
        v28 = v21;
        do
        {
          if ( *v27 != v27[1] || !a2 )
          {
            v5 = 1;
          }
          v27 += 4;
          --v28;
        }
        while ( v28 );
        if ( v5 )
        {
LABEL_13:
          GreDeleteFastMutex((char *)v19);
          return v11;
        }
      }
      v11 = 0;
LABEL_8:
      if ( v21 )
      {
        v11 = 1;
LABEL_10:
        if ( !v5 && !v36 )
        {
          v11 = 2;
        }
      }
      goto LABEL_13;
    }
    v22 = *(_DWORD *)(v7 + 1128) ? -1 : *(_WORD *)(W32GetUserSessionState(v18, v17) + 56328);
    if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v20, v22, v34, &v35) )
    {
      break;
    }
    v17 = 0LL;
    if ( v35 )
    {
      v6 = 0;
    }
    if ( a2 )
    {
      v23 = *(_DWORD *)(a2 + 20);
      if ( v23 )
      {
        v18 = a2 + 40;
        v24 = v23;
        do
        {
          v25 = *(_QWORD *)v18;
          v18 += 56LL;
          if ( *(_QWORD *)(v25 + 2568) == v20 )
          {
            v17 = 1LL;
          }
          --v24;
        }
        while ( v24 );
      }
      v26 = v35 && !(_DWORD)v17;
      v36 |= v26;
    }
    if ( (*(_DWORD *)(v20 + 160) & 0x2800008) == 0x800000 )
    {
      v18 = 2LL * v21;
      *(_QWORD *)(v19 + 8 * v18) = v20;
      *(_DWORD *)(v19 + 8 * v18 + 12) = v35 != 0;
      ++v21;
      *(_DWORD *)(v19 + 8 * v18 + 8) = v17 != 0;
    }
    v20 = *(_QWORD *)(v20 + 128);
  }
  GreDeleteFastMutex((char *)v19);
  return 3LL;
}
