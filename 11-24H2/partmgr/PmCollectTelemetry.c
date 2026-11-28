/*
 * XREFs of PmCollectTelemetry @ 0x14002525C
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 *     ??0SC_DISK@@QEAA@XZ @ 0x1400050F0 (--0SC_DISK@@QEAA@XZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140005B68 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline @ 0x140006F74 (Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline.c)
 *     StRtlFindBestStorageDeviceId @ 0x14000F9A0 (StRtlFindBestStorageDeviceId.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x14002A678 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x14002B164 (--1PM_DISK@@UEAA@XZ.c)
 */

__int64 __fastcall PmCollectTelemetry(__int64 a1, __int64 *a2)
{
  __int64 v4; // r14
  const wchar_t *v5; // rcx
  int Sectors; // esi
  __int64 Pool2; // rbx
  _DWORD **v8; // rsi
  _DWORD *v9; // rcx
  char v10; // cl
  __int64 v11; // rdx
  int v12; // ecx
  __int128 v13; // xmm0
  __int64 v14; // r8
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // xmm1_8
  void *v19; // rax
  __int64 v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // rax
  __int128 v23; // xmm0
  bool v24; // zf
  __int64 v25; // rcx
  __int64 v26; // rsi
  __int64 BestStorageDeviceId; // rcx
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  _DWORD *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  _DWORD *v34; // rcx
  __int64 v35; // rcx
  _DWORD *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  char v39; // cl
  _OWORD *v40; // rax
  _OWORD *v41; // rcx
  __int64 v42; // rdx
  __int128 v43; // xmm1
  __int64 v44; // rcx
  unsigned int v45; // r15d
  unsigned int i; // r14d
  char v47; // al
  __int64 v48; // rax
  __int64 v49; // r12
  _OWORD *v50; // rax
  _OWORD *v51; // rcx
  __int64 v52; // r8
  __int128 v53; // xmm1
  __int64 *j; // rdx
  unsigned int v55; // eax
  __int64 v57; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v58[29]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v59; // [rsp+13Ch] [rbp+3Ch]
  int v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  _OWORD *v62; // [rsp+158h] [rbp+58h]
  __int64 v63; // [rsp+1D8h] [rbp+D8h]
  __int64 v64; // [rsp+1E0h] [rbp+E0h]

  SC_DISK::SC_DISK((SC_DISK *)v58);
  v58[0] = &PM_DISK::`vftable';
  v63 = 0LL;
  v64 = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  *a2 = 0LL;
  v5 = *(const wchar_t **)(a1 + 352);
  v57 = 0LL;
  if ( v5
    && *(_QWORD *)(a1 + 368)
    && !wcsncmp(v5, L"MSFT", 4uLL)
    && !wcsncmp(*(const wchar_t **)(a1 + 368), L"XVSC", 4uLL) )
  {
    Sectors = -1073741637;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, (unsigned int)(4 * *(_DWORD *)(a1 + 916) + 504), 1112829264LL);
    if ( Pool2 )
    {
      if ( (*(_DWORD *)(a1 + 512) & 0x10) != 0 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x10000uLL;
      }
      else if ( !(unsigned int)Feature_Partition_Manager_Passthrough__private_IsEnabledDeviceUsageNoInline()
             || (*(_BYTE *)(a1 + 528) & 0x40) == 0 )
      {
        v8 = (_DWORD **)(Pool2 + 424);
        if ( (int)PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, (_QWORD *)(Pool2 + 424)) < 0 )
        {
          *(_DWORD *)(Pool2 + 408) = *(_DWORD *)(a1 + 912);
          *(_DWORD *)(Pool2 + 412) = *(_DWORD *)(a1 + 916);
        }
        else
        {
          v9 = *v8;
          *(_DWORD *)(Pool2 + 408) = **v8;
          *(_DWORD *)(Pool2 + 412) = v9[1];
          LODWORD(v9) = 144 * v9[1] + 48;
          *(_QWORD *)(Pool2 + 184) |= 0x8000uLL;
          *(_DWORD *)(Pool2 + 416) = (_DWORD)v9;
        }
        if ( (int)PM_DISK::Initialize((PM_DISK *)v58, *(PDEVICE_OBJECT *)(a1 + 8), *(_BYTE *)(v4 + 169) == 0) >= 0 )
        {
          v10 = v60;
          *(_DWORD *)(Pool2 + 64) = v59;
          *(_QWORD *)(Pool2 + 72) = v61 << v10;
        }
      }
      v11 = 4LL;
      *(_DWORD *)Pool2 = *(_DWORD *)(a1 + 168);
      *(_DWORD *)(Pool2 + 4) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 48LL);
      v12 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL);
      *(_BYTE *)(Pool2 + 12) = *(_BYTE *)(a1 + 604);
      *(_DWORD *)(Pool2 + 16) = *(_DWORD *)(a1 + 592);
      *(_DWORD *)(Pool2 + 20) = *(_DWORD *)(a1 + 596);
      *(_DWORD *)(Pool2 + 24) = *(_DWORD *)(a1 + 600);
      *(_DWORD *)(Pool2 + 28) = *(_DWORD *)(a1 + 516);
      v13 = *(_OWORD *)(a1 + 544);
      v14 = *(_QWORD *)(a1 + 232);
      *(_QWORD *)(Pool2 + 32) = *(_QWORD *)(a1 + 528);
      *(_QWORD *)(Pool2 + 40) = *(_QWORD *)(a1 + 536);
      *(_DWORD *)(Pool2 + 8) = v12;
      v15 = a1 + 344;
      *(_OWORD *)(Pool2 + 48) = v13;
      *(_DWORD *)(Pool2 + 80) = *(_DWORD *)(v14 + 28);
      v16 = (_QWORD *)(Pool2 + 88);
      do
      {
        *v16 = v15;
        v15 += 16LL;
        ++v16;
        --v11;
      }
      while ( v11 );
      v17 = *(_OWORD *)(a1 + 408);
      *(_DWORD *)(Pool2 + 168) = *(_DWORD *)(a1 + 432);
      v18 = *(_QWORD *)(a1 + 424);
      *(_DWORD *)(Pool2 + 172) = *(_DWORD *)(a1 + 436);
      *(_DWORD *)(Pool2 + 176) = *(_DWORD *)(a1 + 440);
      v19 = &NullString;
      *(_OWORD *)(Pool2 + 144) = v17;
      *(_QWORD *)(Pool2 + 120) = a1 + 448;
      *(_QWORD *)(Pool2 + 160) = v18;
      if ( *(_DWORD *)(v14 + 28) != 15 )
        v19 = (void *)(a1 + 448);
      *(_QWORD *)(Pool2 + 128) = v19;
      *(_QWORD *)(Pool2 + 136) = a1 + 464;
      *(_DWORD *)(Pool2 + 192) = *(_DWORD *)(a1 + 172);
      v20 = *(_QWORD *)(a1 + 184) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v20 )
        v20 = *(_QWORD *)(a1 + 192) - *(_QWORD *)GUID_NULL.Data4;
      if ( v20 )
      {
        v21 = *(_OWORD *)(a1 + 184);
        *(_QWORD *)(Pool2 + 184) |= 1uLL;
        *(_OWORD *)(Pool2 + 196) = v21;
      }
      v22 = *(_QWORD *)(a1 + 200) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v22 )
        v22 = *(_QWORD *)(a1 + 208) - *(_QWORD *)GUID_NULL.Data4;
      if ( v22 )
      {
        v23 = *(_OWORD *)(a1 + 200);
        *(_QWORD *)(Pool2 + 184) |= 2uLL;
        *(_OWORD *)(Pool2 + 212) = v23;
      }
      v24 = *(_DWORD *)(Pool2 + 80) == 16;
      *(_OWORD *)(Pool2 + 228) = *(_OWORD *)(a1 + 216);
      if ( v24 )
        *(_OWORD *)(Pool2 + 244) = *(_OWORD *)(*(_QWORD *)(a1 + 232) + 36LL);
      v25 = *(_QWORD *)(a1 + 240);
      if ( v25 )
      {
        *(_QWORD *)(Pool2 + 184) |= 4uLL;
        *(_BYTE *)(Pool2 + 260) = *(_BYTE *)(v25 + 8) & 1;
        *(_BYTE *)(Pool2 + 261) = *(_BYTE *)(v25 + 9);
      }
      v26 = *(_QWORD *)(a1 + 248);
      if ( v26 )
      {
        *(_QWORD *)(Pool2 + 184) |= 8uLL;
        BestStorageDeviceId = StRtlFindBestStorageDeviceId(v26);
        if ( BestStorageDeviceId || *(_DWORD *)(v26 + 8) && (BestStorageDeviceId = v26 + 12, v26 != -12) )
        {
          v28 = BestStorageDeviceId + *(unsigned __int16 *)(BestStorageDeviceId + 8) + 16LL;
          if ( v28 <= v26 + (unsigned __int64)*(unsigned int *)(v26 + 4)
            && v28 >= BestStorageDeviceId + 16
            && BestStorageDeviceId )
          {
            *(_DWORD *)(Pool2 + 264) = *(_DWORD *)(v26 + 8);
            *(_DWORD *)(Pool2 + 268) = *(_DWORD *)BestStorageDeviceId;
            *(_DWORD *)(Pool2 + 272) = *(_DWORD *)(BestStorageDeviceId + 4);
            *(_DWORD *)(Pool2 + 276) = *(_DWORD *)(BestStorageDeviceId + 12);
            *(_QWORD *)(Pool2 + 280) = BestStorageDeviceId + 16;
            *(_DWORD *)(Pool2 + 288) = *(unsigned __int16 *)(BestStorageDeviceId + 8);
          }
        }
      }
      v29 = *(_QWORD *)(a1 + 256);
      if ( v29 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x10uLL;
        *(_DWORD *)(Pool2 + 292) = *(_DWORD *)(v29 + 8);
        *(_DWORD *)(Pool2 + 296) = *(_DWORD *)(v29 + 12);
        *(_DWORD *)(Pool2 + 300) = *(_DWORD *)(v29 + 16);
        *(_DWORD *)(Pool2 + 304) = *(_DWORD *)(v29 + 20);
        *(_BYTE *)(Pool2 + 308) = *(_BYTE *)(v29 + 24);
        *(_BYTE *)(Pool2 + 309) = *(_BYTE *)(v29 + 25);
        *(_BYTE *)(Pool2 + 310) = *(_BYTE *)(v29 + 26);
      }
      v30 = *(_DWORD **)(a1 + 264);
      if ( v30 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x20uLL;
        *(_DWORD *)(Pool2 + 312) = v30[4];
        *(_DWORD *)(Pool2 + 316) = v30[5];
        *(_DWORD *)(Pool2 + 320) = v30[6];
      }
      v31 = *(_QWORD *)(a1 + 272);
      if ( v31 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x40uLL;
        *(_BYTE *)(Pool2 + 324) = *(_BYTE *)(v31 + 8);
      }
      v32 = *(_QWORD *)(a1 + 280);
      if ( v32 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x80uLL;
        *(_BYTE *)(Pool2 + 325) = *(_BYTE *)(v32 + 8);
      }
      v33 = *(_QWORD *)(a1 + 288);
      if ( v33 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x100uLL;
        *(_BYTE *)(Pool2 + 326) = *(_BYTE *)(v33 + 8) & 1;
        *(_QWORD *)(Pool2 + 328) = *(_QWORD *)(v33 + 16);
        if ( (*(_BYTE *)(v33 + 8) & 0x20) != 0 )
          *(_QWORD *)(Pool2 + 336) = *(_QWORD *)(v33 + 24);
      }
      v34 = *(_DWORD **)(a1 + 296);
      if ( v34 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x200uLL;
        *(_DWORD *)(Pool2 + 344) = v34[3];
        *(_DWORD *)(Pool2 + 348) = v34[4];
        *(_DWORD *)(Pool2 + 352) = v34[5];
        *(_DWORD *)(Pool2 + 356) = v34[6];
        *(_DWORD *)(Pool2 + 360) = v34[7];
      }
      v35 = *(_QWORD *)(a1 + 312);
      if ( v35 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x400uLL;
        *(_BYTE *)(Pool2 + 364) = *(_BYTE *)(v35 + 72);
        *(_QWORD *)(Pool2 + 368) = *(_QWORD *)(v35 + 96) * *(unsigned int *)(Pool2 + 64);
      }
      v36 = *(_DWORD **)(a1 + 320);
      if ( v36 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x800uLL;
        *(_DWORD *)(Pool2 + 376) = v36[2];
        *(_DWORD *)(Pool2 + 380) = v36[3];
        *(_DWORD *)(Pool2 + 384) = v36[4];
      }
      v37 = *(_QWORD *)(a1 + 328);
      if ( v37 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x1000uLL;
        *(_QWORD *)(Pool2 + 392) = v37 + 8;
      }
      v38 = *(_QWORD *)(a1 + 336);
      if ( v38 )
      {
        *(_QWORD *)(Pool2 + 184) |= 0x2000uLL;
        *(_DWORD *)(Pool2 + 400) = *(_DWORD *)(v38 + 8);
      }
      Sectors = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 16), 0x2D0C14u, 0LL, 0, &v57, 8u, 0);
      if ( Sectors < 0 )
      {
        Sectors = 0;
      }
      else
      {
        v39 = BYTE6(v57);
        *(_QWORD *)(Pool2 + 184) |= 0x4000uLL;
        *(_BYTE *)(Pool2 + 404) = v39;
      }
      if ( v62 )
      {
        v40 = (_OWORD *)ExAllocatePool2(66LL, 512LL, 1112829264LL);
        *(_QWORD *)(Pool2 + 432) = v40;
        if ( v40 )
        {
          v41 = v62;
          v42 = 4LL;
          do
          {
            *v40 = *v41;
            v40[1] = v41[1];
            v40[2] = v41[2];
            v40[3] = v41[3];
            v40[4] = v41[4];
            v40[5] = v41[5];
            v40[6] = v41[6];
            v40 += 8;
            v43 = v41[7];
            v41 += 8;
            *(v40 - 1) = v43;
            --v42;
          }
          while ( v42 );
          *(_DWORD *)(Pool2 + 440) = 512;
        }
        if ( !*(_DWORD *)(Pool2 + 408) )
        {
          v44 = *(_QWORD *)(Pool2 + 424);
          if ( v44 )
          {
            v45 = 0;
            for ( i = 0; v45 < *(_DWORD *)(v44 + 4); ++v45 )
            {
              if ( i >= 4 )
                break;
              if ( *(_QWORD *)(v44 + 144LL * v45 + 64) )
              {
                v47 = *(_BYTE *)(v44 + 144LL * v45 + 80);
                if ( v47 == 5 || v47 == 15 )
                {
                  v48 = *(_QWORD *)(v44 + 144LL * v45 + 56);
                  v49 = i++;
                  if ( v59 )
                    v48 /= (__int64)v59;
                  Sectors = SC_DISK::ReadSectors((SC_DISK *)v58, 1, v48, 0LL);
                  if ( Sectors >= 0 )
                  {
                    v50 = (_OWORD *)ExAllocatePool2(66LL, 512LL, 1112829264LL);
                    *(_QWORD *)(Pool2 + 8 * v49 + 448) = v50;
                    if ( v50 )
                    {
                      v51 = v62;
                      v52 = 4LL;
                      do
                      {
                        *v50 = *v51;
                        v50[1] = v51[1];
                        v50[2] = v51[2];
                        v50[3] = v51[3];
                        v50[4] = v51[4];
                        v50[5] = v51[5];
                        v50[6] = v51[6];
                        v50 += 8;
                        v53 = v51[7];
                        v51 += 8;
                        *(v50 - 1) = v53;
                        --v52;
                      }
                      while ( v52 );
                      *(_DWORD *)(Pool2 + 4 * v49 + 480) = 512;
                    }
                  }
                }
              }
              v44 = *(_QWORD *)(Pool2 + 424);
            }
          }
        }
      }
      for ( j = *(__int64 **)(a1 + 896); j != (__int64 *)(a1 + 896); j = (__int64 *)*j )
      {
        if ( (*(_DWORD *)(j - 13) & 0x40) != 0 )
        {
          v55 = *(_DWORD *)(Pool2 + 496);
          if ( v55 == *(_DWORD *)(a1 + 916) )
            break;
          *(_DWORD *)(Pool2 + 4LL * v55 + 500) = *((_DWORD *)j + 12);
          ++*(_DWORD *)(Pool2 + 496);
        }
      }
      *a2 = Pool2;
    }
    else
    {
      Sectors = -1073741670;
    }
  }
  PM_DISK::~PM_DISK((PM_DISK *)v58);
  return (unsigned int)Sectors;
}
