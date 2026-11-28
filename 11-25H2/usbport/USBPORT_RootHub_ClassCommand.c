/*
 * XREFs of USBPORT_RootHub_ClassCommand @ 0x18001CF60
 * Callers:
 *     USBPORT_RootHub_Endpoint0 @ 0x18001CDD4 (USBPORT_RootHub_Endpoint0.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x18001D600 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x18001D694 (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     USBPORT_GetRootHubPortStatus @ 0x18001D6AC (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_RootHub_HubRequest @ 0x18003A498 (USBPORT_RootHub_HubRequest.c)
 *     USBPORT_RootHub_PortRequest @ 0x18003A56C (USBPORT_RootHub_PortRequest.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_RootHub_ClassCommand(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  __int64 v4; // r15
  __int64 v9; // rbp
  __int64 RootHubPdoExt; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int16 v14; // dx
  __int64 RootHubPortStatus; // rcx
  int v16; // eax
  char v18; // cl
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int8 *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  int v44; // eax
  __int64 v45; // rdx
  int v46; // eax
  __int64 v47; // rdx
  int v48; // eax
  __int64 v49; // rdx
  int v50; // eax
  __int64 v51; // rdx
  int v52; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  unsigned int v55; // eax
  __int64 v56; // r8
  __int64 v57; // rdx

  v4 = *(_QWORD *)(a1 + 64);
  LODWORD(v9) = 2;
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = RootHubPdoExt;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 1296253810;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 1) )
  {
    if ( *(_BYTE *)(a2 + 1) != 1 )
    {
      if ( *(_BYTE *)(a2 + 1) != 3 )
      {
        if ( *(_BYTE *)(a2 + 1) != 6 )
          return (unsigned int)v9;
        if ( !a3 )
          return (unsigned int)v9;
        if ( !RootHubPdoExt )
          return (unsigned int)v9;
        v18 = *(_BYTE *)(a2 + 3);
        if ( v18 )
        {
          if ( v18 != *(_BYTE *)(*(_QWORD *)(RootHubPdoExt + 1064) + 1LL) )
            return (unsigned int)v9;
        }
        if ( *(char *)a2 >= 0 )
          return (unsigned int)v9;
        v19 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v19 + 40) )
        {
          v20 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v20 = 1145587570;
          *(_QWORD *)(v20 + 8) = a2;
          *(_QWORD *)(v20 + 16) = *(unsigned __int16 *)(a2 + 6);
          *(_QWORD *)(v20 + 24) = 0LL;
        }
        v21 = *(unsigned __int8 **)(RootHubPdoExt + 1064);
        v22 = *a4;
        if ( *a4 >= *v21 )
          v22 = *v21;
        v23 = v22;
        memmove(a3, v21, v22);
        *a4 = v23;
LABEL_28:
        LODWORD(v9) = 0;
        return (unsigned int)v9;
      }
      if ( (*(_BYTE *)a2 & 3) != 3 )
        return (unsigned int)v9;
      if ( *(_WORD *)(a2 + 2) == 1 )
      {
        v32 = USBPORT_RootHub_PortRequest(a1, a2, 2LL);
        v33 = *(_QWORD *)(a1 + 64);
        v9 = v32;
        if ( !*(_QWORD *)(v33 + 40) )
          return (unsigned int)v9;
        v29 = *(_QWORD *)(v33 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
        *(_DWORD *)v29 = 1162897011;
      }
      else if ( *(_WORD *)(a2 + 2) == 2 )
      {
        v30 = USBPORT_RootHub_PortRequest(a1, a2, 3LL);
        v31 = *(_QWORD *)(a1 + 64);
        v9 = v30;
        if ( !*(_QWORD *)(v31 + 40) )
          return (unsigned int)v9;
        v29 = *(_QWORD *)(v31 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
        *(_DWORD *)v29 = 1397778035;
      }
      else
      {
        if ( *(_WORD *)(a2 + 2) != 4 )
        {
          if ( *(_WORD *)(a2 + 2) == 8 )
          {
            v24 = USBPORT_RootHub_PortRequest(a1, a2, 1LL);
            v25 = *(_QWORD *)(a1 + 64);
            LODWORD(v9) = v24;
            if ( *(_QWORD *)(v25 + 40) )
            {
              v26 = *(_QWORD *)(v25 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
              *(_DWORD *)v26 = 1347446387;
              *(_QWORD *)(v26 + 8) = *(unsigned __int16 *)(a2 + 4);
              *(_QWORD *)(v26 + 16) = 0LL;
              *(_QWORD *)(v26 + 24) = v24;
            }
          }
          return (unsigned int)v9;
        }
        v27 = USBPORT_RootHub_PortRequest(a1, a2, 0LL);
        v28 = *(_QWORD *)(a1 + 64);
        v9 = v27;
        if ( !*(_QWORD *)(v28 + 40) )
          return (unsigned int)v9;
        v29 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v29 = 1381000819;
      }
LABEL_42:
      *(_QWORD *)(v29 + 8) = *(unsigned __int16 *)(a2 + 4);
      *(_QWORD *)(v29 + 16) = 0LL;
      *(_QWORD *)(v29 + 24) = v9;
      return (unsigned int)v9;
    }
    v34 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v34 + 40) )
    {
      v35 = *(_QWORD *)(v34 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
      *(_DWORD *)v35 = 1380336498;
      v36 = *(_BYTE *)a2 & 3;
      *(_QWORD *)(v35 + 16) = 0LL;
      *(_QWORD *)(v35 + 8) = v36;
      *(_QWORD *)(v35 + 24) = 0LL;
    }
    v37 = *(_QWORD *)(a1 + 64);
    if ( (*(_BYTE *)a2 & 3) != 3 )
    {
      if ( *(_QWORD *)(v37 + 40) )
      {
        v54 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v54 = 1380467570;
        *(_QWORD *)(v54 + 8) = *(unsigned __int16 *)(a2 + 2);
        *(_QWORD *)(v54 + 16) = 0LL;
        *(_QWORD *)(v54 + 24) = 0LL;
      }
      if ( *(_WORD *)(a2 + 2) )
      {
        if ( *(_WORD *)(a2 + 2) != 1 )
          return (unsigned int)v9;
        v16 = USBPORT_RootHub_HubRequest(a1, v37, v12);
        goto LABEL_12;
      }
      goto LABEL_28;
    }
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = *(_QWORD *)(v37 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v38 = 1380991858;
      *(_QWORD *)(v38 + 8) = *(unsigned __int16 *)(a2 + 2);
      *(_QWORD *)(v38 + 16) = 0LL;
      *(_QWORD *)(v38 + 24) = 0LL;
    }
    if ( *(_WORD *)(a2 + 2) == 1 )
    {
      v52 = USBPORT_RootHub_PortRequest(a1, a2, 4LL);
      v53 = *(_QWORD *)(a1 + 64);
      v9 = v52;
      if ( !*(_QWORD *)(v53 + 40) )
        return (unsigned int)v9;
      v29 = *(_QWORD *)(v53 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
      *(_DWORD *)v29 = 1349731442;
      goto LABEL_42;
    }
    if ( *(_WORD *)(a2 + 2) == 2 )
    {
      v43 = 6LL;
    }
    else
    {
      switch ( *(_WORD *)(a2 + 2) )
      {
        case 8:
          v50 = USBPORT_RootHub_PortRequest(a1, a2, 5LL);
          v51 = *(_QWORD *)(a1 + 64);
          v9 = v50;
          if ( !*(_QWORD *)(v51 + 40) )
            return (unsigned int)v9;
          v29 = *(_QWORD *)(v51 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v51 + 24)) & *(_DWORD *)(v51 + 32));
          *(_DWORD *)v29 = 1349534834;
          goto LABEL_42;
        case 0x10:
          v48 = USBPORT_RootHub_PortRequest(a1, a2, 8LL);
          v49 = *(_QWORD *)(a1 + 64);
          v9 = v48;
          if ( !*(_QWORD *)(v49 + 40) )
            return (unsigned int)v9;
          v29 = *(_QWORD *)(v49 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v49 + 24)) & *(_DWORD *)(v49 + 32));
          *(_DWORD *)v29 = 1128490595;
          goto LABEL_42;
        case 0x11:
          v46 = USBPORT_RootHub_PortRequest(a1, a2, 7LL);
          v47 = *(_QWORD *)(a1 + 64);
          v9 = v46;
          if ( !*(_QWORD *)(v47 + 40) )
            return (unsigned int)v9;
          v29 = *(_QWORD *)(v47 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
          *(_DWORD *)v29 = 1128621667;
          goto LABEL_42;
      }
      if ( *(_WORD *)(a2 + 2) != 18 )
      {
        if ( *(_WORD *)(a2 + 2) == 19 )
        {
          v41 = USBPORT_RootHub_PortRequest(a1, a2, 11LL);
          v42 = *(_QWORD *)(a1 + 64);
          v9 = v41;
          if ( !*(_QWORD *)(v42 + 40) )
            return (unsigned int)v9;
          v29 = *(_QWORD *)(v42 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
          *(_DWORD *)v29 = 1129277027;
        }
        else
        {
          if ( *(_WORD *)(a2 + 2) != 20 )
            return (unsigned int)v9;
          v39 = USBPORT_RootHub_PortRequest(a1, a2, 9LL);
          v40 = *(_QWORD *)(a1 + 64);
          v9 = v39;
          if ( !*(_QWORD *)(v40 + 40) )
            return (unsigned int)v9;
          v29 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v29 = 1129473635;
        }
        goto LABEL_42;
      }
      v43 = 10LL;
    }
    v44 = USBPORT_RootHub_PortRequest(a1, a2, v43);
    v45 = *(_QWORD *)(a1 + 64);
    v9 = v44;
    if ( !*(_QWORD *)(v45 + 40) )
      return (unsigned int)v9;
    v29 = *(_QWORD *)(v45 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
    *(_DWORD *)v29 = 1397778019;
    goto LABEL_42;
  }
  if ( a3 )
  {
    if ( (*(_BYTE *)a2 & 3) != 3 )
    {
      *a3 = 0;
      v55 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))(*(_QWORD *)(v4 + 1096) + 328LL))(
              *(_QWORD *)(v4 + 1088),
              a3,
              RootHubPdoExt);
      v56 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v56 + 40) )
      {
        v57 = *(_QWORD *)(v56 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
        *(_DWORD *)v57 = 1397245810;
        *(_QWORD *)(v57 + 8) = (unsigned int)*a3;
        *(_QWORD *)(v57 + 16) = 0LL;
        *(_QWORD *)(v57 + 24) = 0LL;
      }
      RootHubPortStatus = v55;
      goto LABEL_11;
    }
    v14 = *(_WORD *)(a2 + 4);
    if ( v14 && v14 <= *(unsigned __int8 *)(*(_QWORD *)(RootHubPdoExt + 1064) + 2LL) && *(_WORD *)(a2 + 6) >= 4u )
    {
      *a3 = 0;
      RootHubPortStatus = (unsigned int)USBPORT_GetRootHubPortStatus(v4, *(unsigned __int16 *)(a2 + 4), a3);
LABEL_11:
      v16 = USBPORT_MiniportStatus_TO_RHStatus(RootHubPortStatus);
LABEL_12:
      LODWORD(v9) = v16;
    }
  }
  return (unsigned int)v9;
}
