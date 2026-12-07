/*
 * XREFs of ExpressPortObffEnable
 * Callers:
 *     PciConnectDevice
 *     PciReconnectDevice
 * Callees:
 *     _guard_dispatch_icall
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  char v3; // di
  int v4; // r8d
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  __int16 v8; // ax
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int16 v14; // cx
  __int16 v15; // ax
  __int16 v16; // cx
  __int64 v17; // rcx
  void (__fastcall *v18)(_QWORD, _QWORD); // rax

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
  {
    return;
  }
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[608]) == 0 )
  {
    v5 = *a1;
    v6 = 4LL;
    if ( (!v5 || (v7 = v5 - 1) == 0 || v7 == 4) && !*(_DWORD *)(v1 + 36) && *(_QWORD *)(*((_QWORD *)a1 + 4) + 56LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 144LL) + 880LL),
          5u,
          4u,
          0xEu,
          (LPGUID)&WPP_895246c5bf5433c2603a5fd6a84dc149_Traceguids,
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL) & 0x1F,
          (unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL) >> 5);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*((_QWORD *)a1 + 4) + 56LL))(
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL) + 1040LL),
        0LL,
        v6);
      if ( (a1[10] & 0xFu) >= 2 )
      {
        v8 = *((_WORD *)a1 + 23);
        if ( (v8 & 0x6000) != 0 )
        {
          v9 = *((_QWORD *)a1 + 1);
          *((_WORD *)a1 + 23) = v8 & 0x9FFF;
          PciWriteDeviceConfig(v9, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v9 + 64) + 40, 2u);
        }
      }
    }
    return;
  }
  v10 = *a1;
  if ( !v10 )
  {
    goto LABEL_36;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_36;
  }
  v12 = v11 - 3;
  if ( !v12 )
  {
    goto LABEL_24;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_36:
    if ( *(_DWORD *)(v1 + 36) )
    {
      goto LABEL_27;
    }
    v16 = *((_WORD *)a1 + 23) ^ (*((_WORD *)a1 + 23) ^ (*((_WORD *)a1 + 1216) << 13)) & 0x6000;
    if ( v4 != 3 )
    {
      v3 = 1;
    }
    goto LABEL_26;
  }
  if ( v13 == 1 )
  {
LABEL_24:
    v14 = *((_WORD *)a1 + 23);
    v15 = v14 | 0x6000;
    v16 = v14 & 0x9FFF;
    if ( v4 == 3 )
    {
      v16 = v15;
    }
LABEL_26:
    *((_WORD *)a1 + 23) = v16;
  }
LABEL_27:
  PciWriteDeviceConfig(v1, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v1 + 64) + 40, 2u);
  if ( v3 )
  {
    v17 = *((_QWORD *)a1 + 4);
    v18 = *(void (__fastcall **)(_QWORD, _QWORD))(v17 + 56);
    if ( v18 )
    {
      v18(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 1040LL), (unsigned int)a1[608]);
    }
  }
}
