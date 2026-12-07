/*
 * XREFs of PruneModesByDisplayDeviceCaps
 * Callers:
 *     DrvBuildDevmodeList
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetMonitorCapability
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     PruneMode
 */

__int64 __fastcall PruneModesByDisplayDeviceCaps(struct tagGRAPHICS_DEVICE *a1, unsigned int a2, __int64 a3)
{
  int v3; // eax
  struct tagGRAPHICS_DEVICE *v4; // rsi
  unsigned int v6; // edi
  unsigned int v7; // r15d
  unsigned int v8; // r13d
  __int64 v9; // r8
  __int64 v10; // rax
  char *v11; // r14
  unsigned int v12; // r12d
  int v13; // r9d
  __int64 v14; // r10
  unsigned int v15; // edi
  unsigned int v16; // esi
  int v17; // ecx
  char v18; // al
  __int64 DxgkWin32kInterface; // rax
  int MonitorCapability; // eax
  PVOID v21; // rcx
  bool v22; // cf
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // r15d
  __int64 v28; // rcx
  char *v29; // rdx
  char *v30; // r11
  __int64 v31; // r13
  struct tagGRAPHICS_DEVICE *v32; // r10
  BOOL v33; // r9d
  int v34; // edx
  int v35; // ecx
  unsigned int v36; // eax
  int v37; // ecx
  int v38; // eax
  unsigned int v39; // eax
  unsigned int v41; // r14d
  __int64 v42; // r8
  char v43; // [rsp+30h] [rbp-89h]
  int v44; // [rsp+34h] [rbp-85h]
  unsigned int v46; // [rsp+38h] [rbp-81h]
  __int64 v47; // [rsp+40h] [rbp-79h]
  char *v48; // [rsp+40h] [rbp-79h]
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  _DEVICE_OBJECT *v50; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v51; // [rsp+58h] [rbp-61h]
  unsigned int v52; // [rsp+5Ch] [rbp-5Dh]
  unsigned int v53; // [rsp+60h] [rbp-59h]
  __int128 v54; // [rsp+68h] [rbp-51h] BYREF
  __int64 v55; // [rsp+78h] [rbp-41h]
  unsigned int v56; // [rsp+80h] [rbp-39h] BYREF
  int v57; // [rsp+84h] [rbp-35h]
  unsigned int v58; // [rsp+88h] [rbp-31h]
  int v59; // [rsp+8Ch] [rbp-2Dh]
  unsigned int v60; // [rsp+90h] [rbp-29h]
  int v61; // [rsp+94h] [rbp-25h]
  char v62[8]; // [rsp+98h] [rbp-21h] BYREF
  unsigned int v63; // [rsp+A0h] [rbp-19h]
  PVOID P; // [rsp+A8h] [rbp-11h]
  __int64 v65; // [rsp+B0h] [rbp-9h]
  struct tagGRAPHICS_DEVICE *v66; // [rsp+B8h] [rbp-1h]
  __int128 v67; // [rsp+C0h] [rbp+7h] BYREF
  int v68; // [rsp+D0h] [rbp+17h]

  v3 = *((_DWORD *)a1 + 40);
  v4 = a1;
  v66 = a1;
  v65 = a3;
  v6 = a2;
  if ( (v3 & 0x800000) != 0 )
  {
    v43 = 1;
    v7 = 0;
  }
  else
  {
    v43 = 0;
    v7 = 56;
  }
  v63 = 0;
  P = 0LL;
  v8 = -1;
  LODWORD(v50) = 0;
  v58 = 0;
  v56 = v7;
  v51 = -1;
  v59 = -1;
  v52 = 0;
  v60 = 0;
  v53 = -1;
  v61 = -1;
  v57 = -1;
  *((_DWORD *)a1 + 40) = v3 & 0xF7FFFFFF;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v62, a1);
  if ( !v63 )
  {
    if ( !_bittest((const signed __int32 *)v4 + 40, 0x17u) )
    {
      goto LABEL_59;
    }
    v41 = 0;
    while ( v6 )
    {
      v42 = *(_QWORD *)(a3 + 16LL * --v6 + 8);
      if ( *(unsigned __int16 *)(v42 + 68) + *(unsigned __int16 *)(v42 + 70) == 244 )
      {
        if ( (*(_DWORD *)(v42 + 240) & 1) != 0 )
        {
          ++v41;
        }
        else
        {
          *(_DWORD *)(a3 + 16LL * v6) = 1;
          *((_DWORD *)v4 + 40) |= 0x8000000u;
        }
      }
      else
      {
        ++v41;
      }
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v41;
  }
  v10 = PALLOCMEM(868 * v63, 1986356295LL, v9);
  v11 = (char *)v10;
  if ( !v10 )
  {
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v62);
    return v6;
  }
  v12 = v63;
  v13 = 0;
  LODWORD(Object) = 0;
  v44 = 0;
  v14 = v10 + 4LL * v63;
  v47 = v14;
  if ( !v63 )
  {
    goto LABEL_56;
  }
  v15 = (unsigned int)Object;
  v16 = (unsigned int)v50;
  do
  {
    v68 = 0;
    v67 = 0LL;
    LODWORD(v67) = 0;
    v17 = (*((_BYTE *)P + 20 * v15) & 1) != 0;
    LODWORD(v67) = v17;
    if ( (*((_DWORD *)P + 5 * v15) & 2) == 0 )
    {
      v17 |= 2u;
      LODWORD(v67) = v17;
    }
    if ( *((int *)P + 5 * v15) >= 0 )
    {
      v17 |= 0x80000000;
      LODWORD(v67) = v17;
    }
    if ( (*((_DWORD *)P + 5 * v15) & 0x40000000) == 0 )
    {
      v17 |= 0x40000000u;
      LODWORD(v67) = v17;
    }
    DWORD1(v67) = *((_DWORD *)P + 5 * v15 + 1);
    *((_QWORD *)&v67 + 1) = *(_QWORD *)((char *)P + 20 * v15 + 8);
    v18 = *((_BYTE *)P + 20 * v15 + 16);
    *(_DWORD *)&v11[4 * v15] = 0;
    LOBYTE(v68) = v18;
    if ( (v17 & 3) != 3 )
    {
      goto LABEL_28;
    }
    v50 = 0LL;
    Object = 0LL;
    v55 = 0LL;
    v54 = 0LL;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
    if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, _DEVICE_OBJECT **))(DxgkWin32kInterface + 456))(
           (char *)&v67 + 8,
           DWORD1(v67),
           &Object,
           &v50) >= 0 )
    {
      MonitorCapability = GetMonitorCapability(v50, v47, (int *)&v54, v43);
      v21 = Object;
      if ( v7 <= (unsigned int)v54 )
      {
        v7 = v54;
      }
      v22 = v8 < DWORD1(v54);
      *(_DWORD *)&v11[4 * v15] = MonitorCapability;
      if ( !v22 )
      {
        v8 = DWORD1(v54);
      }
      v23 = v51;
      if ( v16 <= DWORD2(v54) )
      {
        v16 = DWORD2(v54);
      }
      v56 = v7;
      if ( v51 >= HIDWORD(v54) )
      {
        v23 = HIDWORD(v54);
      }
      v51 = v23;
      v59 = v23;
      v24 = v52;
      v57 = v8;
      if ( v52 <= (unsigned int)v55 )
      {
        v24 = v55;
      }
      v52 = v24;
      v60 = v24;
      v25 = v53;
      v58 = v16;
      if ( v53 >= HIDWORD(v55) )
      {
        v25 = HIDWORD(v55);
      }
      v53 = v25;
      v61 = v25;
      ObfDereferenceObject(v21);
      v13 = v44;
      v14 = v47;
LABEL_28:
      v26 = *(unsigned int *)&v11[4 * v15];
      v13 += v26;
      v44 = v13;
      v14 += 24 * v26;
      v47 = v14;
      goto LABEL_29;
    }
    v13 = v44;
    v14 = v47;
LABEL_29:
    v12 = v63;
    ++v15;
  }
  while ( v15 < v63 );
  v6 = a2;
  v4 = v66;
  if ( v13 )
  {
    goto LABEL_31;
  }
LABEL_56:
  if ( (*((_DWORD *)v4 + 40) & 0x800000) != 0 )
  {
LABEL_31:
    v27 = 0;
    if ( v6 )
    {
      v28 = v65;
      v29 = &v11[4 * v12];
      Object = v29;
      do
      {
        v48 = v29;
        --v6;
        v30 = v29;
        v50 = (_DEVICE_OBJECT *)(16LL * v6);
        v31 = 0LL;
        v32 = *(struct tagGRAPHICS_DEVICE **)((char *)&v50->DriverObject + v28);
        v66 = v32;
        while ( (unsigned int)v31 < v12 )
        {
          v33 = 0;
          v34 = *((_DWORD *)P + 5 * v31);
          v35 = v34 & 1;
          if ( (v34 & 2) == 0 )
          {
            v35 |= 2u;
          }
          v36 = v35 | 0x80000000;
          if ( v34 < 0 )
          {
            v36 = v35;
          }
          v37 = v36 | 0x40000000;
          if ( (v34 & 0x40000000) != 0 )
          {
            v37 = v36;
          }
          v38 = *(_DWORD *)&v11[4 * v31];
          v46 = v38;
          if ( v38 )
          {
            v33 = PruneMode(v32, v30, v38, &v56, v37);
            v32 = v66;
            v30 = &v48[24 * v46];
            v48 = v30;
          }
          if ( (*((_DWORD *)v4 + 40) & 0x800000) != 0
            && *((unsigned __int16 *)v32 + 35) + *((unsigned __int16 *)v32 + 34) == 244 )
          {
            if ( (*((_DWORD *)v32 + 60) & 1) == 0 )
            {
              goto LABEL_48;
            }
          }
          else if ( v33 )
          {
LABEL_48:
            v28 = v65;
            *(_DWORD *)((char *)&v50->Type + v65) = 1;
            *((_DWORD *)v4 + 40) |= 0x8000000u;
            goto LABEL_49;
          }
          v31 = (unsigned int)(v31 + 1);
        }
        v28 = v65;
LABEL_49:
        v29 = (char *)Object;
        v39 = v27 + 1;
        if ( (_DWORD)v31 != v12 )
        {
          v39 = v27;
        }
        v27 = v39;
      }
      while ( v6 );
    }
    GreDeleteFastMutex(v11);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v27;
  }
  else
  {
    GreDeleteFastMutex(v11);
LABEL_59:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v6;
  }
}
