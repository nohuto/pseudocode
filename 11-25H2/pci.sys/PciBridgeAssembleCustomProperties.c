/*
 * XREFs of PciBridgeAssembleCustomProperties
 * Callers:
 *     PciDeviceSetCustomProperties
 * Callees:
 *     _guard_dispatch_icall
 *     PciGetBridgeTypeProperty
 *     PciGetDeviceSupportedLinkSubState
 */

__int64 __fastcall PciBridgeAssembleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  unsigned int i; // ebp
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  int v12; // eax
  __int64 v13; // rax
  __int16 v14; // ax
  bool v15; // cf
  __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  bool v31; // zf
  int v32; // eax
  __int64 v33; // rax
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  __int128 v39; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v40; // [rsp+70h] [rbp+8h] BYREF
  int v41; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v3 = *(_QWORD *)(a1 + 136);
  v40 = 0;
  v39 = 0LL;
  v41 = 0;
  for ( i = 0; i < 0x2E; ++i )
  {
    v7 = *(_DWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v7 > 0x17 )
    {
      if ( v7 > 0x21 )
      {
        v34 = v7 - 34;
        if ( !v34 )
        {
          *(_QWORD *)&v39 = *(_QWORD *)(a1 + 128);
          BYTE8(v39) = 0;
          v41 = 16;
          if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                 40LL,
                 16LL,
                 &v39,
                 &v41) >= 0
            && BYTE8(v39) )
          {
LABEL_121:
            *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
            goto LABEL_122;
          }
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_124;
        }
        v35 = v34 - 2;
        if ( !v35 )
        {
          *(_QWORD *)(a2 + 24) = (unsigned int)PciGetDeviceSupportedLinkSubState(a1);
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_125;
        }
        v36 = v35 - 1;
        if ( v36 )
        {
          v37 = v36 - 3;
          if ( v37 )
          {
            if ( v37 == 3 && v2 )
            {
              v15 = _bittest64((const signed __int64 *)(a1 + 1712), 0x39u);
              *(_DWORD *)(a2 + 32) = 0;
              if ( v15 )
              {
                goto LABEL_89;
              }
LABEL_124:
              *(_QWORD *)(a2 + 24) = 0LL;
            }
          }
          else if ( v2 && *(_WORD *)(v2 + 100) )
          {
            v13 = *(_QWORD *)(v2 + 104);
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
        if ( v7 == 33 )
        {
          if ( !v2 )
          {
            goto LABEL_125;
          }
          v14 = *(_WORD *)(v2 + 274);
          goto LABEL_23;
        }
        v27 = v7 - 24;
        if ( v27 )
        {
          v28 = v27 - 5;
          if ( !v28 )
          {
            if ( !v2 )
            {
              goto LABEL_125;
            }
            if ( !*(_WORD *)(v2 + 268) && (PciSystemWideHackFlags & 0x2000000) == 0 )
            {
              v16 = 2LL - (*(_BYTE *)(a1 + 2168) != 0);
              goto LABEL_25;
            }
LABEL_94:
            *(_QWORD *)(a2 + 24) = 0LL;
            goto LABEL_122;
          }
          v29 = v28 - 1;
          if ( !v29 )
          {
            if ( !v2 )
            {
              goto LABEL_125;
            }
            v32 = *(_DWORD *)(v2 + 52);
            *(_DWORD *)(a2 + 32) = 0;
            if ( (v32 & 0x20) != 0 )
            {
LABEL_89:
              *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
              goto LABEL_125;
            }
            goto LABEL_124;
          }
          v30 = v29 - 1;
          if ( v30 )
          {
            if ( v30 == 1 && v2 )
            {
              v13 = *(unsigned __int16 *)(v2 + 270);
              goto LABEL_20;
            }
          }
          else
          {
            if ( !v2 )
            {
              goto LABEL_125;
            }
            v31 = *(_DWORD *)(a1 + 2172) == 2;
            if ( *(int *)(a1 + 2172) < 2 )
            {
              goto LABEL_94;
            }
            *(_DWORD *)(a2 + 32) = 0;
            if ( v31 )
            {
              *(_QWORD *)(a2 + 24) = 3LL;
            }
            else
            {
              *(_QWORD *)(a2 + 24) = 4LL;
            }
          }
        }
        else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
               || (PciSystemWideHackFlags & 0x80u) != 0
               || (TestOscOverride & 8) != 0 )
        {
          v33 = *(_QWORD *)(a1 + 216);
          if ( v33
            && ((*(_BYTE *)(v33 + 1467) & 1) == 0
             || (PciSystemWideHackFlags & 0x80u) != 0
             || PciAcpiMajorVersion != 6
             || (unsigned int)PciAcpiMinorVersion >= 3)
            && *(_DWORD *)v2 == 4 )
          {
            v13 = *(unsigned int *)(v2 + 1503);
            goto LABEL_20;
          }
        }
      }
    }
    else if ( v7 == 23 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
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
            v13 = *(unsigned __int16 *)(v2 + 1483);
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
      if ( v7 <= 0x11 )
      {
        if ( v7 != 17 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 2;
            if ( !v9 )
            {
              v13 = *(unsigned __int8 *)(a1 + 45);
              goto LABEL_20;
            }
            v10 = v9 - 1;
            if ( !v10 )
            {
              v13 = *(unsigned __int8 *)(a1 + 46);
              goto LABEL_20;
            }
            v11 = v10 - 1;
            if ( !v11 )
            {
              v13 = *(unsigned __int8 *)(a1 + 47);
              goto LABEL_20;
            }
            if ( v11 == 8 && v2 )
            {
              v12 = *(_DWORD *)(v2 + 96);
              *(_DWORD *)(a2 + 32) = 0;
              if ( (v12 & 1) != 0 )
              {
                *(_QWORD *)(a2 + 24) = 2LL;
              }
              else
              {
                *(_QWORD *)(a2 + 24) = 1LL;
              }
            }
            goto LABEL_125;
          }
          if ( (int)PciGetBridgeTypeProperty(a1, &v40) < 0 )
          {
            goto LABEL_125;
          }
          v13 = v40;
LABEL_20:
          *(_QWORD *)(a2 + 24) = v13;
LABEL_122:
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_125;
        }
        if ( !v2 )
        {
          goto LABEL_125;
        }
        v14 = *(_WORD *)(v2 + 112);
LABEL_23:
        v15 = v14 != 0;
LABEL_24:
        v16 = (unsigned int)-v15;
LABEL_25:
        *(_DWORD *)(a2 + 32) = 0;
        *(_QWORD *)(a2 + 24) = v16;
        goto LABEL_125;
      }
      v17 = v7 - 18;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 == 1
                && ((*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0
                 || (TestOscOverride & 8) != 0) )
              {
                v21 = *(_QWORD *)(a1 + 216);
                if ( v21 )
                {
                  if ( (*(_BYTE *)(v21 + 1467) & 1) == 0
                    || (PciSystemWideHackFlags & 0x80u) != 0
                    || PciAcpiMajorVersion != 6
                    || (unsigned int)PciAcpiMinorVersion >= 3 )
                  {
                    v13 = *(_DWORD *)(v2 + 140) & 0x1E0;
                    goto LABEL_20;
                  }
                }
              }
            }
            else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                   || (PciSystemWideHackFlags & 0x80u) != 0
                   || (TestOscOverride & 8) != 0 )
            {
              v22 = *(_QWORD *)(a1 + 216);
              if ( v22 )
              {
                if ( (*(_BYTE *)(v22 + 1467) & 1) == 0
                  || (PciSystemWideHackFlags & 0x80u) != 0
                  || PciAcpiMajorVersion != 6
                  || (unsigned int)PciAcpiMinorVersion >= 3 )
                {
                  v13 = *(unsigned int *)(v2 + 136);
                  goto LABEL_20;
                }
              }
            }
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0
                 || (TestOscOverride & 8) != 0 )
          {
            v23 = *(_QWORD *)(a1 + 216);
            if ( v23 )
            {
              if ( (*(_BYTE *)(v23 + 1467) & 1) == 0
                || (PciSystemWideHackFlags & 0x80u) != 0
                || PciAcpiMajorVersion != 6
                || (unsigned int)PciAcpiMinorVersion >= 3 )
              {
                v13 = *(unsigned int *)(v2 + 128);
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
              v13 = *(unsigned int *)(v2 + 124);
              goto LABEL_20;
            }
          }
        }
      }
      else if ( (*(_DWORD *)(v3 + 72) & 8) != 0 && v2 )
      {
        if ( (*(_BYTE *)(v2 + 1467) & 1) == 0
          || (PciSystemWideHackFlags & 0x80u) != 0
          || PciAcpiMajorVersion != 6
          || (v25 = 1, (unsigned int)PciAcpiMinorVersion >= 3) )
        {
          v25 = 0;
        }
        v15 = v25 != 0;
        goto LABEL_24;
      }
    }
LABEL_125:
    a2 += 40LL;
  }
  return 0LL;
}
