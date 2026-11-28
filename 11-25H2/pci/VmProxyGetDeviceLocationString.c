/*
 * XREFs of VmProxyGetDeviceLocationString @ 0x14006B980
 * Callers:
 *     VmProxyGetDeviceState @ 0x14006841C (VmProxyGetDeviceState.c)
 *     VmProxyIsProxyDevice @ 0x14006B874 (VmProxyIsProxyDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 *     RtlStringCchPrintfExW @ 0x140010024 (RtlStringCchPrintfExW.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memmove @ 0x140034480 (memmove.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciLocationInterface_GetLocationStrings @ 0x14006BF00 (PciLocationInterface_GetLocationStrings.c)
 */

__int64 __fastcall VmProxyGetDeviceLocationString(int *a1, _QWORD *a2)
{
  void *v4; // rbx
  int v5; // r15d
  char *v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // rdi
  int v10; // eax
  wchar_t *Pool2; // rsi
  wchar_t *v12; // rsi
  __int64 v13; // rcx
  int v14; // eax
  int LocationStrings; // eax
  unsigned int v16; // r14d
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  char *i; // rsi
  int v22; // eax
  __int64 v23; // rcx
  wchar_t *v24; // rdi
  int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  size_t v28; // r8
  char *v29; // rsi
  int Default; // eax
  int v32; // edx
  int v33; // r9d
  __int64 v34; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+38h] [rbp-C8h]
  size_t pcchRemaining; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v37; // [rsp+48h] [rbp-B8h]
  _DWORD v38[580]; // [rsp+50h] [rbp-B0h] BYREF

  v37 = a2;
  v4 = 0LL;
  pcchRemaining = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(v38, 0, sizeof(v38));
  if ( !a1 || !a2 )
    return 3221225485LL;
  *a2 = 0LL;
  v9 = a1;
  while ( v9 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      pcchRemaining = 0LL;
    }
    v10 = *v9;
    if ( *v9 == 1114202960 && (v13 = *((_QWORD *)v9 + 18)) != 0 )
    {
      v14 = *(_DWORD *)(v13 + 8);
      v38[0] = 1147757392;
      v38[9] = v14;
      LocationStrings = PciLocationInterface_GetLocationStrings(v38, &pcchRemaining);
      v4 = (void *)pcchRemaining;
      v16 = LocationStrings;
      if ( LocationStrings < 0 )
        goto LABEL_54;
    }
    else
    {
      v4 = 0LL;
      pcchRemaining = 0LL;
      if ( v10 == 1147757392 )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(256LL, 22LL, 1114202960LL);
        if ( !Pool2 )
          goto LABEL_59;
        LODWORD(v35) = ((unsigned int)v9[9] >> 5) & 7;
        LODWORD(v34) = v9[9] & 0x1F;
        RtlStringCchPrintfExW(Pool2, 0xBuLL, 0LL, &pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v34, v35);
        v4 = Pool2;
      }
      else
      {
        if ( *((_QWORD *)v9 + 18) )
        {
          v16 = -1073741811;
          goto LABEL_54;
        }
        v12 = (wchar_t *)ExAllocatePool2(256LL, 34LL, 1114202960LL);
        if ( !v12 )
        {
LABEL_59:
          v16 = -1073741670;
LABEL_54:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( !PciSkipWppTracing )
            {
              Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v7, v8);
              v33 = 10;
              goto LABEL_60;
            }
            goto LABEL_61;
          }
          goto LABEL_46;
        }
        LODWORD(v34) = v9[73];
        RtlStringCchPrintfExW(v12, 0x11uLL, 0LL, &pcchRemaining, 0x200u, L"PCIROOT(%X)", v34);
        v4 = v12;
      }
      pcchRemaining = (size_t)v4;
    }
    if ( *v9 == 1147757392 )
      v9 = (int *)*((_QWORD *)v9 + 18);
    else
      v9 = (int *)*((_QWORD *)v9 + 13);
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)v4 + v17) );
    v18 = v5 + v17;
    v5 = v18 + 1;
    if ( !v9 )
      v5 = v18;
  }
  v6 = (char *)ExAllocatePool2(256LL, 2LL * (unsigned int)(v5 + 1), 1114202960LL);
  if ( !v6 )
  {
    v16 = -1073741670;
    goto LABEL_46;
  }
  for ( i = &v6[2 * v5]; ; *(_WORD *)i = 35 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      pcchRemaining = 0LL;
    }
    v22 = *a1;
    if ( *a1 != 1114202960 )
      break;
    v23 = *((_QWORD *)a1 + 18);
    if ( !v23 )
      break;
    v25 = *(_DWORD *)(v23 + 8);
    v38[0] = 1147757392;
    v38[9] = v25;
    v26 = PciLocationInterface_GetLocationStrings(v38, &pcchRemaining);
    v4 = (void *)pcchRemaining;
    v16 = v26;
    if ( v26 < 0 )
      goto LABEL_63;
LABEL_39:
    if ( *a1 == 1147757392 )
      a1 = (int *)*((_QWORD *)a1 + 18);
    else
      a1 = (int *)*((_QWORD *)a1 + 13);
    v27 = -1LL;
    do
      ++v27;
    while ( *((_WORD *)v4 + v27) );
    v28 = 2LL * (unsigned int)v27;
    v29 = &i[-v28];
    memmove(v29, v4, v28);
    if ( !a1 )
    {
      *v37 = v6;
      v6 = 0LL;
      goto LABEL_46;
    }
    i = v29 - 2;
  }
  v4 = 0LL;
  pcchRemaining = 0LL;
  if ( v22 == 1147757392 )
  {
    v24 = (wchar_t *)ExAllocatePool2(256LL, 22LL, 1114202960LL);
    if ( !v24 )
      goto LABEL_62;
    LODWORD(v35) = ((unsigned int)a1[9] >> 5) & 7;
    LODWORD(v34) = a1[9] & 0x1F;
    RtlStringCchPrintfExW(v24, 0xBuLL, 0LL, &pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v34, v35);
    v16 = 0;
    goto LABEL_33;
  }
  if ( *((_QWORD *)a1 + 18) )
  {
    v16 = -1073741811;
    goto LABEL_63;
  }
  v24 = (wchar_t *)ExAllocatePool2(256LL, 34LL, 1114202960LL);
  if ( v24 )
  {
    LODWORD(v34) = a1[73];
    RtlStringCchPrintfExW(v24, 0x11uLL, 0LL, &pcchRemaining, 0x200u, L"PCIROOT(%X)", v34);
    v16 = 288;
LABEL_33:
    v4 = v24;
    pcchRemaining = (size_t)v24;
    goto LABEL_39;
  }
LABEL_62:
  v16 = -1073741670;
LABEL_63:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v19, v20);
      v33 = 11;
LABEL_60:
      LOBYTE(v32) = 2;
      WPP_RECORDER_SF_d(Default, v32, 1, v33, (__int64)&WPP_21757cae172839c3bf7ee0615dbb680b_Traceguids, v16);
    }
LABEL_61:
    v4 = (void *)pcchRemaining;
  }
LABEL_46:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  return v16;
}
