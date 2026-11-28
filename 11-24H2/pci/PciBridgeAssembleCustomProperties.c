/*
 * XREFs of PciBridgeAssembleCustomProperties @ 0x14007CAEC
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x14007BCB4 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x14007E288 (PciGetDeviceSupportedLinkSubState.c)
 *     PciGetBridgeTypeProperty @ 0x1400833BC (PciGetBridgeTypeProperty.c)
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  unsigned int i; // ebp
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // eax
  __int64 v15; // rax
  __int16 v16; // ax
  bool v17; // cf
  __int64 v18; // rax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  bool v33; // zf
  int v34; // eax
  __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  __int128 v41; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v42; // [rsp+70h] [rbp+8h] BYREF
  int v43; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a1 + 216);
  v5 = *(_QWORD *)(a1 + 136);
  v42 = 0;
  v41 = 0LL;
  v43 = 0;
  for ( i = 0; i < 0x2E; ++i )
  {
    v9 = *(_DWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v9 > 0x17 )
    {
      if ( v9 > 0x21 )
      {
        v36 = v9 - 34;
        if ( !v36 )
        {
          *(_QWORD *)&v41 = *(_QWORD *)(a1 + 128);
          BYTE8(v41) = 0;
          v43 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v41,
                 &v43) >= 0
            && BYTE8(v41) )
          {
LABEL_121:
            *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
            goto LABEL_122;
          }
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_124;
        }
        v37 = v36 - 2;
        if ( !v37 )
        {
          *(_QWORD *)(a2 + 24) = (unsigned int)PciGetDeviceSupportedLinkSubState(a1, 0xFFFFFFFFLL, a3, a4);
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_125;
        }
        v38 = v37 - 1;
        if ( v38 )
        {
          v39 = v38 - 3;
          if ( v39 )
          {
            if ( v39 == 3 && v4 )
            {
              v17 = _bittest64((const signed __int64 *)(a1 + 1712), 0x39u);
              *(_DWORD *)(a2 + 32) = 0;
              if ( v17 )
                goto LABEL_89;
LABEL_124:
              *(_QWORD *)(a2 + 24) = 0LL;
            }
          }
          else if ( v4 && *(_WORD *)(v4 + 100) )
          {
            v15 = *(_QWORD *)(v4 + 104);
            goto LABEL_20;
          }
        }
        else if ( (*(_DWORD *)(a1 + 1688) & 0x4000000) != 0 )
        {
          goto LABEL_121;
        }
      }
      else
      {
        if ( v9 == 33 )
        {
          if ( !v4 )
            goto LABEL_125;
          v16 = *(_WORD *)(v4 + 274);
          goto LABEL_23;
        }
        v29 = v9 - 24;
        if ( v29 )
        {
          v30 = v29 - 5;
          if ( !v30 )
          {
            if ( !v4 )
              goto LABEL_125;
            if ( !*(_WORD *)(v4 + 268) && (PciSystemWideHackFlags & 0x2000000) == 0 )
            {
              v18 = 2LL - (*(_BYTE *)(a1 + 2168) != 0);
              goto LABEL_25;
            }
LABEL_94:
            *(_QWORD *)(a2 + 24) = 0LL;
            goto LABEL_122;
          }
          v31 = v30 - 1;
          if ( !v31 )
          {
            if ( !v4 )
              goto LABEL_125;
            v34 = *(_DWORD *)(v4 + 52);
            *(_DWORD *)(a2 + 32) = 0;
            if ( (v34 & 0x20) != 0 )
            {
LABEL_89:
              *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
              goto LABEL_125;
            }
            goto LABEL_124;
          }
          v32 = v31 - 1;
          if ( v32 )
          {
            if ( v32 == 1 && v4 )
            {
              v15 = *(unsigned __int16 *)(v4 + 270);
              goto LABEL_20;
            }
          }
          else
          {
            if ( !v4 )
              goto LABEL_125;
            v33 = *(_DWORD *)(a1 + 2172) == 2;
            if ( *(int *)(a1 + 2172) < 2 )
              goto LABEL_94;
            *(_DWORD *)(a2 + 32) = 0;
            if ( v33 )
              *(_QWORD *)(a2 + 24) = 3LL;
            else
              *(_QWORD *)(a2 + 24) = 4LL;
          }
        }
        else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
               || (PciSystemWideHackFlags & 0x80u) != 0
               || (TestOscOverride & 8) != 0 )
        {
          v35 = *(_QWORD *)(a1 + 216);
          if ( v35
            && ((*(_BYTE *)(v35 + 1467) & 1) == 0
             || (PciSystemWideHackFlags & 0x80u) != 0
             || PciAcpiMajorVersion != 6
             || (unsigned int)PciAcpiMinorVersion >= 3)
            && *(_DWORD *)v4 == 4 )
          {
            v15 = *(unsigned int *)(v4 + 1503);
            goto LABEL_20;
          }
        }
      }
    }
    else if ( v9 == 23 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
        || (PciSystemWideHackFlags & 0x80u) != 0
        || (TestOscOverride & 8) != 0 )
      {
        v28 = *(_QWORD *)(a1 + 216);
        if ( v28 )
        {
          if ( (*(_BYTE *)(v28 + 1467) & 1) == 0
            || (PciSystemWideHackFlags & 0x80u) != 0
            || PciAcpiMajorVersion != 6
            || (unsigned int)PciAcpiMinorVersion >= 3 )
          {
            v15 = *(unsigned __int16 *)(v4 + 1483);
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
      if ( v9 <= 0x11 )
      {
        if ( v9 != 17 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 2;
            if ( !v11 )
            {
              v15 = *(unsigned __int8 *)(a1 + 45);
              goto LABEL_20;
            }
            v12 = v11 - 1;
            if ( !v12 )
            {
              v15 = *(unsigned __int8 *)(a1 + 46);
              goto LABEL_20;
            }
            v13 = v12 - 1;
            if ( !v13 )
            {
              v15 = *(unsigned __int8 *)(a1 + 47);
              goto LABEL_20;
            }
            if ( v13 == 8 && v4 )
            {
              v14 = *(_DWORD *)(v4 + 96);
              *(_DWORD *)(a2 + 32) = 0;
              if ( (v14 & 1) != 0 )
                *(_QWORD *)(a2 + 24) = 2LL;
              else
                *(_QWORD *)(a2 + 24) = 1LL;
            }
            goto LABEL_125;
          }
          if ( (int)PciGetBridgeTypeProperty(a1, &v42) < 0 )
            goto LABEL_125;
          v15 = v42;
LABEL_20:
          *(_QWORD *)(a2 + 24) = v15;
LABEL_122:
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_125;
        }
        if ( !v4 )
          goto LABEL_125;
        v16 = *(_WORD *)(v4 + 112);
LABEL_23:
        v17 = v16 != 0;
LABEL_24:
        v18 = (unsigned int)-v17;
LABEL_25:
        *(_DWORD *)(a2 + 32) = 0;
        *(_QWORD *)(a2 + 24) = v18;
        goto LABEL_125;
      }
      v19 = v9 - 18;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 == 1
                && ((*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0
                 || (TestOscOverride & 8) != 0) )
              {
                v23 = *(_QWORD *)(a1 + 216);
                if ( v23 )
                {
                  if ( (*(_BYTE *)(v23 + 1467) & 1) == 0
                    || (PciSystemWideHackFlags & 0x80u) != 0
                    || PciAcpiMajorVersion != 6
                    || (unsigned int)PciAcpiMinorVersion >= 3 )
                  {
                    v15 = *(_DWORD *)(v4 + 140) & 0x1E0;
                    goto LABEL_20;
                  }
                }
              }
            }
            else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                   || (PciSystemWideHackFlags & 0x80u) != 0
                   || (TestOscOverride & 8) != 0 )
            {
              v24 = *(_QWORD *)(a1 + 216);
              if ( v24 )
              {
                if ( (*(_BYTE *)(v24 + 1467) & 1) == 0
                  || (PciSystemWideHackFlags & 0x80u) != 0
                  || PciAcpiMajorVersion != 6
                  || (unsigned int)PciAcpiMinorVersion >= 3 )
                {
                  v15 = *(unsigned int *)(v4 + 136);
                  goto LABEL_20;
                }
              }
            }
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0
                 || (TestOscOverride & 8) != 0 )
          {
            v25 = *(_QWORD *)(a1 + 216);
            if ( v25 )
            {
              if ( (*(_BYTE *)(v25 + 1467) & 1) == 0
                || (PciSystemWideHackFlags & 0x80u) != 0
                || PciAcpiMajorVersion != 6
                || (unsigned int)PciAcpiMinorVersion >= 3 )
              {
                v15 = *(unsigned int *)(v4 + 128);
                goto LABEL_20;
              }
            }
          }
        }
        else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
               || (PciSystemWideHackFlags & 0x80u) != 0
               || (TestOscOverride & 8) != 0 )
        {
          v26 = *(_QWORD *)(a1 + 216);
          if ( v26 )
          {
            if ( (*(_BYTE *)(v26 + 1467) & 1) == 0
              || (PciSystemWideHackFlags & 0x80u) != 0
              || PciAcpiMajorVersion != 6
              || (unsigned int)PciAcpiMinorVersion >= 3 )
            {
              v15 = *(unsigned int *)(v4 + 124);
              goto LABEL_20;
            }
          }
        }
      }
      else if ( (*(_DWORD *)(v5 + 72) & 8) != 0 && v4 )
      {
        if ( (*(_BYTE *)(v4 + 1467) & 1) == 0
          || (PciSystemWideHackFlags & 0x80u) != 0
          || PciAcpiMajorVersion != 6
          || (v27 = 1, (unsigned int)PciAcpiMinorVersion >= 3) )
        {
          v27 = 0;
        }
        v17 = v27 != 0;
        goto LABEL_24;
      }
    }
LABEL_125:
    a2 += 40LL;
  }
  return 0LL;
}
