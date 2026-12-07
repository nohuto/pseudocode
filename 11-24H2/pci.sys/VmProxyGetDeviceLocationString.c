/*
 * XREFs of VmProxyGetDeviceLocationString
 * Callers:
 *     VmProxyGetDeviceState
 *     VmProxyIsProxyDevice
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     PciLocationInterface_GetLocationStrings
 *     RtlStringCchPrintfExW
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall VmProxyGetDeviceLocationString(int *a1, _QWORD *a2)
{
  void *v4; // rbx
  int v5; // r15d
  char *v6; // r13
  int *v7; // rdi
  int v8; // eax
  wchar_t *Pool2; // rsi
  wchar_t *v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  int LocationStrings; // eax
  unsigned int v14; // r14d
  __int64 v15; // rax
  int v16; // eax
  char *i; // rsi
  int v18; // eax
  __int64 v19; // rcx
  wchar_t *v20; // rdi
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  size_t v24; // r8
  char *v25; // rsi
  RECORDER_LOG Default; // rax
  USHORT v28; // r9
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+38h] [rbp-C8h]
  size_t pcchRemaining; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v33; // [rsp+48h] [rbp-B8h]
  _DWORD v34[580]; // [rsp+50h] [rbp-B0h] BYREF

  v33 = a2;
  v4 = 0LL;
  pcchRemaining = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(v34, 0, sizeof(v34));
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  v7 = a1;
  while ( v7 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'BicP');
      pcchRemaining = 0LL;
    }
    v8 = *v7;
    if ( *v7 == 1114202960 && (v11 = *((_QWORD *)v7 + 18)) != 0 )
    {
      v12 = *(_DWORD *)(v11 + 8);
      v34[0] = 1147757392;
      v34[9] = v12;
      LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v34, (wchar_t **)&pcchRemaining);
      v4 = (void *)pcchRemaining;
      v14 = LocationStrings;
      if ( LocationStrings < 0 )
      {
        goto LABEL_54;
      }
    }
    else
    {
      v4 = 0LL;
      pcchRemaining = 0LL;
      if ( v8 == 1147757392 )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'BicP');
        if ( !Pool2 )
        {
          goto LABEL_59;
        }
        LODWORD(v31) = ((unsigned int)v7[9] >> 5) & 7;
        LODWORD(v30) = v7[9] & 0x1F;
        RtlStringCchPrintfExW(Pool2, 0xBuLL, 0LL, &pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v30, v31);
        v4 = Pool2;
      }
      else
      {
        if ( *((_QWORD *)v7 + 18) )
        {
          v14 = -1073741811;
          goto LABEL_54;
        }
        v10 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, 'BicP');
        if ( !v10 )
        {
LABEL_59:
          v14 = -1073741670;
LABEL_54:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( !PciSkipWppTracing )
            {
              Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
              v28 = 10;
              goto LABEL_60;
            }
            goto LABEL_61;
          }
          goto LABEL_46;
        }
        LODWORD(v30) = v7[73];
        RtlStringCchPrintfExW(v10, 0x11uLL, 0LL, &pcchRemaining, 0x200u, L"PCIROOT(%X)", v30);
        v4 = v10;
      }
      pcchRemaining = (size_t)v4;
    }
    if ( *v7 == 1147757392 )
    {
      v7 = (int *)*((_QWORD *)v7 + 18);
    }
    else
    {
      v7 = (int *)*((_QWORD *)v7 + 13);
    }
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( *((_WORD *)v4 + v15) );
    v16 = v5 + v15;
    v5 = v16 + 1;
    if ( !v7 )
    {
      v5 = v16;
    }
  }
  v6 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v5 + 1), 'BicP');
  if ( !v6 )
  {
    v14 = -1073741670;
    goto LABEL_46;
  }
  for ( i = &v6[2 * v5]; ; *(_WORD *)i = 35 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'BicP');
      pcchRemaining = 0LL;
    }
    v18 = *a1;
    if ( *a1 != 1114202960 )
    {
      break;
    }
    v19 = *((_QWORD *)a1 + 18);
    if ( !v19 )
    {
      break;
    }
    v21 = *(_DWORD *)(v19 + 8);
    v34[0] = 1147757392;
    v34[9] = v21;
    v22 = PciLocationInterface_GetLocationStrings((__int64)v34, (wchar_t **)&pcchRemaining);
    v4 = (void *)pcchRemaining;
    v14 = v22;
    if ( v22 < 0 )
    {
      goto LABEL_63;
    }
LABEL_39:
    if ( *a1 == 1147757392 )
    {
      a1 = (int *)*((_QWORD *)a1 + 18);
    }
    else
    {
      a1 = (int *)*((_QWORD *)a1 + 13);
    }
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( *((_WORD *)v4 + v23) );
    v24 = 2LL * (unsigned int)v23;
    v25 = &i[-v24];
    memmove(v25, v4, v24);
    if ( !a1 )
    {
      *v33 = v6;
      v6 = 0LL;
      goto LABEL_46;
    }
    i = v25 - 2;
  }
  v4 = 0LL;
  pcchRemaining = 0LL;
  if ( v18 == 1147757392 )
  {
    v20 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'BicP');
    if ( !v20 )
    {
      goto LABEL_62;
    }
    LODWORD(v31) = ((unsigned int)a1[9] >> 5) & 7;
    LODWORD(v30) = a1[9] & 0x1F;
    RtlStringCchPrintfExW(v20, 0xBuLL, 0LL, &pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v30, v31);
    v14 = 0;
    goto LABEL_33;
  }
  if ( *((_QWORD *)a1 + 18) )
  {
    v14 = -1073741811;
    goto LABEL_63;
  }
  v20 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, 'BicP');
  if ( v20 )
  {
    LODWORD(v30) = a1[73];
    RtlStringCchPrintfExW(v20, 0x11uLL, 0LL, &pcchRemaining, 0x200u, L"PCIROOT(%X)", v30);
    v14 = 288;
LABEL_33:
    v4 = v20;
    pcchRemaining = (size_t)v20;
    goto LABEL_39;
  }
LABEL_62:
  v14 = -1073741670;
LABEL_63:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      v28 = 11;
LABEL_60:
      LODWORD(pszFormat) = v14;
      WPP_RECORDER_SF_d(Default, 2u, 1u, v28, (LPGUID)&WPP_21757cae172839c3bf7ee0615dbb680b_Traceguids, pszFormat);
    }
LABEL_61:
    v4 = (void *)pcchRemaining;
  }
LABEL_46:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'BicP');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'BicP');
  }
  return v14;
}
