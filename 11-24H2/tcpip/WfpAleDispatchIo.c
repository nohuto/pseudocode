/*
 * XREFs of WfpAleDispatchIo @ 0x1400CCBCC
 * Callers:
 *     WfpAleDispatchControl @ 0x1400CCB50 (WfpAleDispatchControl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400CC6F0 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleQueryTokenById @ 0x1400CC970 (WfpAleQueryTokenById.c)
 *     WfpAleProcessEndpointEnumIoctl @ 0x14016BDA4 (WfpAleProcessEndpointEnumIoctl.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x14016BEB4 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x14016BF54 (WfpAleProcessExplicitCredentialQuery.c)
 *     WfpAleProcessTokenReference @ 0x14016BFF4 (WfpAleProcessTokenReference.c)
 */

__int64 __fastcall WfpAleDispatchIo(int a1, __int64 a2, __int64 *a3, _DWORD *a4, HANDLE *a5, _DWORD *a6)
{
  __int64 v8; // rcx
  int v9; // r8d
  int v10; // r8d
  const char *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 TokenById; // rax
  int v16; // ecx
  PVOID v17; // rax

  v8 = (unsigned int)(a1 - 1196040);
  if ( !(_DWORD)v8 )
  {
    if ( a3 && a4 )
    {
      if ( *a4 < 8u )
        goto LABEL_26;
      if ( a5 && a6 )
      {
        if ( *a6 >= 8u )
        {
          *a6 = 8;
          TokenById = WfpAleQueryTokenById(a3, 2u, TokenPrimary, a5);
          v13 = TokenById;
          if ( !TokenById )
            return v13;
          WfpReportError(TokenById, (int)"WfpAleProcessTokenQuery");
LABEL_21:
          WfpReportError(v13, (int)"WfpAleDispatchIo");
          return v13;
        }
        goto LABEL_26;
      }
    }
LABEL_7:
    v10 = -1073741811;
LABEL_8:
    v11 = "WfpAleDispatchIo";
LABEL_9:
    v12 = WfpReportSysErrorAsNtStatus(v8, (int)v11, v10);
LABEL_10:
    v13 = v12;
    goto LABEL_11;
  }
  v9 = 16;
  v8 = (unsigned int)(v8 - 16);
  if ( !(_DWORD)v8 )
  {
    if ( a3 && a4 && a6 )
    {
      if ( *a4 >= 8u )
      {
        v12 = WfpAleProcessEndpointPropertiesQuery(*a3, a5);
        goto LABEL_10;
      }
      goto LABEL_26;
    }
    goto LABEL_7;
  }
  v8 = (unsigned int)(v8 - 6);
  if ( (_DWORD)v8 )
  {
    v8 = (unsigned int)(v8 - 2);
    if ( (_DWORD)v8 )
    {
      v8 = (unsigned int)(v8 - 16352);
      if ( !(_DWORD)v8 )
      {
        if ( a3 && a4 )
        {
          if ( *a4 >= 0x10u )
          {
            if ( a5 && a6 )
            {
              if ( *a6 >= 8u )
              {
                *a6 = 8;
                v12 = WfpAleProcessTokenReference(a3);
                goto LABEL_10;
              }
              goto LABEL_26;
            }
            goto LABEL_7;
          }
LABEL_26:
          v10 = -1073741789;
          goto LABEL_8;
        }
        goto LABEL_7;
      }
      v8 = (unsigned int)(v8 - 4);
      if ( (_DWORD)v8 )
      {
        v8 = (unsigned int)(v8 - 12);
        if ( !(_DWORD)v8 )
        {
          if ( a3 && a4 && a5 && a6 )
          {
            if ( *a4 >= 8u )
            {
              v8 = 67582LL;
              if ( *a6 >= 0x107FEu )
              {
                *a6 = 67582;
                v12 = WfpAleProcessExplicitCredentialQuery(*a3);
                goto LABEL_10;
              }
            }
            goto LABEL_26;
          }
          goto LABEL_7;
        }
        if ( (_DWORD)v8 != 4 )
        {
          v10 = -1073741637;
          goto LABEL_8;
        }
        if ( !a3 || !a4 )
          goto LABEL_7;
        if ( *a4 < 2u )
          goto LABEL_26;
        auditInformation = *(_WORD *)a3;
        *a6 = 0;
      }
      else
      {
        if ( !a3 || !a4 )
          goto LABEL_7;
        if ( *a4 < 8u )
          goto LABEL_26;
        *a6 = 0;
        WfpAleReleaseTokenInformationById((unsigned __int8 *)a3);
      }
    }
    else
    {
      if ( !a3 || !a4 )
        goto LABEL_7;
      if ( *a4 < 4u )
        goto LABEL_26;
      gWfpPacketQueue = *(_DWORD *)a3;
      v16 = gWfpPacketQueue;
      *a6 = 0;
      if ( v16 )
        v9 = (v16 & 4) != 0 ? 16 : 128;
      gMaxInboundSeqRanges = v9;
    }
    return 0LL;
  }
  if ( !a4 || !a6 )
    goto LABEL_7;
  if ( *a6 )
  {
    if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
      v17 = *(PVOID *)(a2 + 24);
    else
      v17 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v17 )
    {
      v10 = -1073741801;
      v11 = "MmGetSystemAddressForMdlSafe";
      goto LABEL_9;
    }
  }
  else
  {
    v17 = a5;
  }
  v13 = WfpAleProcessEndpointEnumIoctl(a3, (unsigned int)*a4, v17, a6);
  if ( !v13 )
    return v13;
LABEL_11:
  if ( v13 )
    goto LABEL_21;
  return v13;
}
