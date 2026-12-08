/*
 * XREFs of EtwpTraceFileIo
 * Callers:
 *     <none>
 * Callees:
 *     EtwpLogKernelEvent
 *     EtwWriteEx
 *     PsGetServerSiloGlobals
 *     PsIsServerSilo
 */

void __fastcall EtwpTraceFileIo(
        __int64 a1,
        struct _EVENT_DATA_DESCRIPTOR *a2,
        ULONG a3,
        unsigned int a4,
        __int16 a5,
        const GUID *ActivityId)
{
  unsigned __int64 v6; // rsi
  _EJOB *v9; // rbp
  ULONG v10; // r9d
  __int64 *v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  bool i; // zf
  unsigned int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int8 v19; // al
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int8 v22; // al
  __int64 v23; // rbp
  unsigned int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx

  v6 = a4;
  if ( a1 )
  {
    v9 = *(_EJOB **)(a1 + 1688);
    if ( v9 == (_EJOB *)-3LL )
    {
      v9 = *(_EJOB **)(*(_QWORD *)(a1 + 544) + 1520LL);
    }
    else if ( v9 )
    {
      if ( !PsIsServerSilo(*(_QWORD *)(a1 + 1688)) )
      {
        do
        {
          v9 = v9->ParentJob;
        }
        while ( !PsIsServerSilo((__int64)v9) );
      }
    }
    else
    {
      v9 = 0LL;
    }
  }
  else
  {
    v9 = 0LL;
  }
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 0x6000000) != 0 )
  {
    v10 = 0;
    if ( a5 == 1100 )
    {
      v11 = KFileEvt_OperationEnd;
    }
    else
    {
      if ( a5 != 1091 )
      {
        switch ( a5 )
        {
          case 1088:
            v11 = KFileEvt_Create;
            goto LABEL_12;
          case 1089:
            v11 = KFileEvt_Cleanup;
            goto LABEL_12;
          case 1090:
            v11 = KFileEvt_Close;
            goto LABEL_12;
          case 1092:
            v11 = KFileEvt_Write;
            goto LABEL_11;
          case 1093:
            v11 = KFileEvt_SetInformation;
            goto LABEL_12;
          case 1094:
            v11 = KFileEvt_Delete;
            goto LABEL_12;
          case 1095:
            v11 = KFileEvt_Rename;
            goto LABEL_12;
          case 1096:
            v11 = KFileEvt_DirEnum;
            goto LABEL_12;
          case 1097:
            v11 = KFileEvt_Flush;
            goto LABEL_12;
          case 1098:
            v11 = (__int64 *)&KFileEvt_QueryInformation;
            goto LABEL_12;
          case 1099:
            v11 = KFileEvt_FSCTL;
            goto LABEL_12;
          case 1101:
            v11 = KFileEvt_DirNotify;
            goto LABEL_12;
          case 1102:
            v11 = KFileEvt_CreateNewFile;
            goto LABEL_12;
          case 1103:
            v11 = KFileEvt_DeletePath;
            goto LABEL_12;
          case 1104:
            v11 = KFileEvt_RenamePath;
            goto LABEL_12;
          case 1105:
            v11 = KFileEvt_SetLinkPath;
            goto LABEL_12;
          case 1106:
            v11 = KFileEvt_SetLink;
            goto LABEL_12;
          case 1107:
            v11 = KFileEvt_SetSecurity;
            goto LABEL_12;
          case 1108:
            v11 = KFileEvt_QuerySecurity;
            goto LABEL_12;
          case 1109:
            v11 = KFileEvt_SetEA;
            goto LABEL_12;
          case 1110:
            v11 = KFileEvt_QueryEA;
            goto LABEL_12;
          default:
            goto LABEL_15;
        }
        goto LABEL_15;
      }
      v11 = KFileEvt_Read;
    }
LABEL_11:
    v10 = 1;
LABEL_12:
    if ( EtwpFileProvRegHandle )
    {
      if ( (v12 = *(_QWORD *)(EtwpFileProvRegHandle + 32), v13 = v11[1], *(_DWORD *)(v12 + 96))
        && ((v19 = *(_BYTE *)(v12 + 100), *((_BYTE *)v11 + 4) <= v19) || !v19)
        && ((*(_DWORD *)(v12 + 104) & 0x40) != 0 && !v13
         || (v13 & *(_QWORD *)(v12 + 112)) != 0 && (v13 & *(_QWORD *)(v12 + 120)) == *(_QWORD *)(v12 + 120))
        || *(_WORD *)(EtwpFileProvRegHandle + 102)
        && (v20 = *(_QWORD *)(EtwpFileProvRegHandle + 40), v21 = v11[1], *(_DWORD *)(v20 + 96))
        && ((v22 = *(_BYTE *)(v20 + 100), *((_BYTE *)v11 + 4) <= v22) || !v22)
        && ((*(_DWORD *)(v20 + 104) & 0x40) != 0 && !v21
         || (v21 & *(_QWORD *)(v20 + 112)) != 0 && (v21 & *(_QWORD *)(v20 + 120)) == *(_QWORD *)(v20 + 120)) )
      {
        EtwWriteEx(EtwpFileProvRegHandle, (PCEVENT_DESCRIPTOR)v11, 0LL, v10, ActivityId, 0LL, a3, a2);
      }
    }
  }
LABEL_15:
  if ( a5 != 1102 )
  {
    v14 = *(_DWORD *)(EtwpHostSiloState + 4520);
    for ( i = !_BitScanForward(&v16, v14); !i; i = !_BitScanForward(&v16, v14) )
    {
      v14 &= v14 - 1;
      v17 = v16;
      v18 = 32LL * v16 + EtwpHostSiloState + 4556;
      if ( v18 && ((unsigned int)v6 & *(_DWORD *)(v18 + 4 * (v6 >> 29)) & 0x1FFFFFFF) != 0 )
      {
        EtwpLogKernelEvent(
          (char *)a2,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v17 + 4504),
          a3,
          a5,
          6297859);
      }
    }
    if ( v9 )
    {
      v23 = *((_QWORD *)PsGetServerSiloGlobals(v9) + 104);
      if ( v23 )
      {
        v24 = *(_DWORD *)(v23 + 4520);
        for ( i = !_BitScanForward((unsigned int *)&v25, v24); !i; i = !_BitScanForward((unsigned int *)&v25, v24) )
        {
          v26 = (unsigned int)v25;
          v24 &= v24 - 1;
          v27 = v23 + 32 * v25 + 4556;
          if ( v27 )
          {
            if ( ((unsigned int)v6 & *(_DWORD *)(v27 + 4 * (v6 >> 29)) & 0x1FFFFFFF) != 0 )
            {
              EtwpLogKernelEvent((char *)a2, v23, *(unsigned __int8 *)(v23 + 2 * v26 + 4504), a3, a5, 6297859);
            }
          }
        }
      }
    }
  }
}
