/*
 * XREFs of ExProcessCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExGetNextProcess
 *     ExIsRestrictedCaller
 *     ExpCopyProcessInfo
 *     ExpPcwDisabledStatus
 *     ExpSysInfoShouldSkipProcess
 *     ExReleaseExtensionTable
 *     KeFlushProcessWriteBuffers
 *     KeQueryInterruptTimePrecise
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 *     RtlIntegerToUnicodeString
 *     RtlUnicodeStringPrintf
 */

__int64 __fastcall ExProcessCounterSetCallback(int a1, __int64 a2)
{
  PESILO CurrentServerSilo; // rsi
  __int64 v5; // r15
  char v6; // r14
  ULONG64 InterruptTimePrecise; // rax
  __int64 *NextProcess; // rbx
  ULONG64 v9; // r12
  int v10; // edi
  __int64 v11; // rdx
  __int128 v12; // xmm0
  unsigned __int16 v13; // cx
  unsigned __int16 i; // r8
  __int16 v15; // ax
  ULONG v16; // edi
  bool v18; // sf
  __int128 *v19; // rax
  __int128 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int128 *QpcTimeStamp; // [rsp+48h] [rbp-C0h] BYREF
  UNICODE_STRING QpcTimeStamp_8; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp-98h] BYREF
  int v25; // [rsp+78h] [rbp-90h]
  char v26[8]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27; // [rsp+90h] [rbp-78h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  int v30; // [rsp+D0h] [rbp-38h]
  ULONG v31; // [rsp+D8h] [rbp-30h]
  int v32; // [rsp+E0h] [rbp-28h]
  int v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  int v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  __int64 v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+128h] [rbp+20h]
  __int64 v40; // [rsp+138h] [rbp+30h]
  __int64 v41; // [rsp+140h] [rbp+38h]
  __int64 v42; // [rsp+148h] [rbp+40h]
  __int64 v43; // [rsp+150h] [rbp+48h]
  __int64 v44; // [rsp+158h] [rbp+50h]
  __int64 v45; // [rsp+160h] [rbp+58h]
  __int64 v46; // [rsp+168h] [rbp+60h]
  __int64 v47; // [rsp+170h] [rbp+68h]
  __int64 v48; // [rsp+178h] [rbp+70h]
  __int64 v49; // [rsp+180h] [rbp+78h]
  _QWORD v50[14]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v51[5]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v52; // [rsp+220h] [rbp+118h]
  int v53; // [rsp+224h] [rbp+11Ch]
  __int64 v54; // [rsp+228h] [rbp+120h]
  __int64 v55; // [rsp+230h] [rbp+128h]
  __int64 v56; // [rsp+238h] [rbp+130h]
  __int64 v57; // [rsp+240h] [rbp+138h]
  __int64 v58; // [rsp+248h] [rbp+140h]
  int v59; // [rsp+250h] [rbp+148h]
  int v60; // [rsp+254h] [rbp+14Ch]
  __int64 v61; // [rsp+258h] [rbp+150h]
  ULONG Value; // [rsp+260h] [rbp+158h]
  int v63; // [rsp+264h] [rbp+15Ch]
  __int64 v64; // [rsp+268h] [rbp+160h]
  __int64 v65; // [rsp+270h] [rbp+168h]
  __int64 v66; // [rsp+278h] [rbp+170h]
  __int64 v67; // [rsp+280h] [rbp+178h]
  __int64 v68; // [rsp+288h] [rbp+180h]
  __int64 v69; // [rsp+290h] [rbp+188h]
  __int64 v70; // [rsp+298h] [rbp+190h]
  __int64 v71; // [rsp+2A0h] [rbp+198h]
  __int64 v72; // [rsp+2A8h] [rbp+1A0h]
  __int64 v73; // [rsp+2B0h] [rbp+1A8h]
  __int64 v74; // [rsp+2B8h] [rbp+1B0h]
  __int64 v75; // [rsp+2C0h] [rbp+1B8h]
  ULONG64 v76; // [rsp+2C8h] [rbp+1C0h]
  char v77; // [rsp+2D8h] [rbp+1D0h] BYREF
  char v78; // [rsp+2F8h] [rbp+1F0h] BYREF

  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( (unsigned int)(a1 - 2) > 1 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a2 + 24);
  v6 = (unsigned int)ExIsRestrictedCaller(1, 0LL) != 0;
  KeFlushProcessWriteBuffers(1);
  InterruptTimePrecise = KeQueryInterruptTimePrecise((PULONG64)&QpcTimeStamp);
  NextProcess = (__int64 *)PsIdleProcess;
  v9 = InterruptTimePrecise;
  v10 = 0;
  if ( PsIdleProcess )
  {
    do
    {
      memset_0(v51, 0, 0xD8uLL);
      memset_0(v26, 0, 0x100uLL);
      memset_0(v50, 0, 0x68uLL);
      QpcTimeStamp = 0LL;
      v20 = 0LL;
      QpcTimeStamp_8 = 0LL;
      DestinationString_8 = 0LL;
      if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess, v11)
        && PsIsProcessInSilo((struct _KPROCESS *)NextProcess, (__int64)CurrentServerSilo) )
      {
        v10 = ExpCopyProcessInfo((__int64)v26, (__int64)NextProcess, 0, v50);
        if ( v10 < 0 )
        {
          break;
        }
        v51[1] = v28;
        v51[2] = v29;
        v51[0] = v28 + v29;
        v51[3] = v34;
        v51[4] = v35;
        v52 = v36;
        v53 = v33;
        v54 = v37;
        v55 = v38;
        v56 = v42;
        v57 = v41;
        v58 = v43;
        v59 = *((_DWORD *)NextProcess + 224);
        v60 = v30;
        v61 = NextProcess[208];
        Value = v31;
        v63 = v32;
        v64 = v39;
        v65 = v40;
        v67 = v45;
        v68 = v44 + v45;
        v69 = v46;
        v71 = v48;
        v66 = v44;
        v70 = v47;
        v72 = v47 + v48;
        v73 = v49;
        v74 = v27;
        v75 = 10000000LL;
        v76 = v9;
        QpcTimeStamp = 0LL;
        if ( NextProcess == PsIdleProcess )
        {
          v12 = *(_OWORD *)L"\b\n";
          v53 = 0;
        }
        else if ( NextProcess == (__int64 *)PsInitialSystemProcess )
        {
          v12 = *(_OWORD *)ExpSystemProcessName;
        }
        else if ( NextProcess == (__int64 *)PsSecureSystemProcess )
        {
          v12 = *(_OWORD *)ExpSecureSystemProcessName;
          v55 = qword_140E2DE68 << 12;
          v74 = qword_140E2DE68 << 12;
        }
        else if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) != 0 )
        {
          v12 = *(_OWORD *)L"$&";
        }
        else
        {
          v18 = (int)PsGetAllocatedFullProcessImageNameEx((__int64)NextProcess, &QpcTimeStamp) < 0;
          v19 = QpcTimeStamp;
          if ( v18 )
          {
            v19 = (__int128 *)NextProcess[106];
          }
          v12 = *v19;
        }
        v20 = v12;
        v13 = (unsigned __int16)v12 >> 1;
        if ( (unsigned __int16)((unsigned __int16)v12 >> 1) >= 4u
          && *(_WORD *)(*((_QWORD *)&v12 + 1) + 2LL * v13 - 8) == 46
          && (*(_WORD *)(*((_QWORD *)&v12 + 1) + 2LL * v13 - 6) | 0x20) == 0x65
          && (*(_WORD *)(*((_QWORD *)&v12 + 1) + 2LL * v13 - 4) | 0x20) == 0x78
          && (*(_WORD *)(*((_QWORD *)&v12 + 1) + 2LL * v13 - 2) | 0x20) == 0x65 )
        {
          v13 -= 4;
        }
        for ( i = v13; i; --i )
        {
          if ( *(_WORD *)(*((_QWORD *)&v12 + 1) + 2LL * i - 2) == 92 )
          {
            break;
          }
        }
        *(_DWORD *)&QpcTimeStamp_8.Length = 1310720;
        LOWORD(v20) = 2 * (v13 - i);
        WORD1(v20) = v20;
        *((_QWORD *)&v20 + 1) = *((_QWORD *)&v12 + 1) + 2LL * i;
        QpcTimeStamp_8.Buffer = (wchar_t *)&v77;
        RtlIntegerToUnicodeString(Value, 0xAu, &QpcTimeStamp_8);
        v15 = v20;
        *(_DWORD *)&DestinationString_8.Length = 0x800000;
        if ( (unsigned __int16)(126 - QpcTimeStamp_8.Length) < (unsigned __int16)v20 )
        {
          v15 = 126 - QpcTimeStamp_8.Length;
        }
        LOWORD(v20) = v15;
        DestinationString_8.Buffer = (wchar_t *)&v78;
        RtlUnicodeStringPrintf(&DestinationString_8, L"%wZ:%wZ", &v20, &QpcTimeStamp_8);
        v16 = Value;
        v24 = v51;
        v25 = 216;
        if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
        {
          v10 = guard_dispatch_icall_no_overrides(v5, &DestinationString_8, v16, 1LL, &v24);
          ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
        }
        else
        {
          v10 = ExpPcwDisabledStatus();
        }
        if ( QpcTimeStamp )
        {
          ExFreePoolWithTag(QpcTimeStamp, 0);
        }
        if ( v10 < 0 )
        {
          break;
        }
      }
      if ( NextProcess == PsIdleProcess )
      {
        NextProcess = 0LL;
      }
      NextProcess = ExGetNextProcess(NextProcess, v6);
    }
    while ( NextProcess );
    if ( NextProcess )
    {
      if ( NextProcess != PsIdleProcess )
      {
        ObfDereferenceObjectWithTag(NextProcess, 'nEsP');
      }
    }
  }
  return (unsigned int)v10;
}
