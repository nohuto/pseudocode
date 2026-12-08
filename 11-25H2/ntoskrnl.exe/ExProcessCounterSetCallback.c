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
  __int128 v11; // xmm0
  unsigned __int16 v12; // cx
  unsigned __int16 i; // r8
  __int16 v14; // ax
  ULONG v15; // edi
  bool v17; // sf
  __int128 *v18; // rax
  __int128 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int128 *QpcTimeStamp; // [rsp+48h] [rbp-C0h] BYREF
  UNICODE_STRING QpcTimeStamp_8; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v23; // [rsp+70h] [rbp-98h] BYREF
  int v24; // [rsp+78h] [rbp-90h]
  char v25[8]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+B8h] [rbp-50h]
  int v29; // [rsp+D0h] [rbp-38h]
  ULONG v30; // [rsp+D8h] [rbp-30h]
  int v31; // [rsp+E0h] [rbp-28h]
  int v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  int v35; // [rsp+108h] [rbp+0h]
  __int64 v36; // [rsp+110h] [rbp+8h]
  __int64 v37; // [rsp+118h] [rbp+10h]
  __int64 v38; // [rsp+128h] [rbp+20h]
  __int64 v39; // [rsp+138h] [rbp+30h]
  __int64 v40; // [rsp+140h] [rbp+38h]
  __int64 v41; // [rsp+148h] [rbp+40h]
  __int64 v42; // [rsp+150h] [rbp+48h]
  __int64 v43; // [rsp+158h] [rbp+50h]
  __int64 v44; // [rsp+160h] [rbp+58h]
  __int64 v45; // [rsp+168h] [rbp+60h]
  __int64 v46; // [rsp+170h] [rbp+68h]
  __int64 v47; // [rsp+178h] [rbp+70h]
  __int64 v48; // [rsp+180h] [rbp+78h]
  _QWORD v49[14]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v50[5]; // [rsp+1F8h] [rbp+F0h] BYREF
  int v51; // [rsp+220h] [rbp+118h]
  int v52; // [rsp+224h] [rbp+11Ch]
  __int64 v53; // [rsp+228h] [rbp+120h]
  __int64 v54; // [rsp+230h] [rbp+128h]
  __int64 v55; // [rsp+238h] [rbp+130h]
  __int64 v56; // [rsp+240h] [rbp+138h]
  __int64 v57; // [rsp+248h] [rbp+140h]
  int v58; // [rsp+250h] [rbp+148h]
  int v59; // [rsp+254h] [rbp+14Ch]
  __int64 v60; // [rsp+258h] [rbp+150h]
  ULONG Value; // [rsp+260h] [rbp+158h]
  int v62; // [rsp+264h] [rbp+15Ch]
  __int64 v63; // [rsp+268h] [rbp+160h]
  __int64 v64; // [rsp+270h] [rbp+168h]
  __int64 v65; // [rsp+278h] [rbp+170h]
  __int64 v66; // [rsp+280h] [rbp+178h]
  __int64 v67; // [rsp+288h] [rbp+180h]
  __int64 v68; // [rsp+290h] [rbp+188h]
  __int64 v69; // [rsp+298h] [rbp+190h]
  __int64 v70; // [rsp+2A0h] [rbp+198h]
  __int64 v71; // [rsp+2A8h] [rbp+1A0h]
  __int64 v72; // [rsp+2B0h] [rbp+1A8h]
  __int64 v73; // [rsp+2B8h] [rbp+1B0h]
  __int64 v74; // [rsp+2C0h] [rbp+1B8h]
  ULONG64 v75; // [rsp+2C8h] [rbp+1C0h]
  char v76; // [rsp+2D8h] [rbp+1D0h] BYREF
  char v77; // [rsp+2F8h] [rbp+1F0h] BYREF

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
      memset_0(v50, 0, 0xD8uLL);
      memset_0(v25, 0, 0x100uLL);
      memset_0(v49, 0, 0x68uLL);
      QpcTimeStamp = 0LL;
      v19 = 0LL;
      QpcTimeStamp_8 = 0LL;
      DestinationString_8 = 0LL;
      if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess)
        && PsIsProcessInSilo((struct _KPROCESS *)NextProcess, (__int64)CurrentServerSilo) )
      {
        v10 = ExpCopyProcessInfo((__int64)v25, (__int64)NextProcess, 0, v49);
        if ( v10 < 0 )
        {
          break;
        }
        v50[1] = v27;
        v50[2] = v28;
        v50[0] = v27 + v28;
        v50[3] = v33;
        v50[4] = v34;
        v51 = v35;
        v52 = v32;
        v53 = v36;
        v54 = v37;
        v55 = v41;
        v56 = v40;
        v57 = v42;
        v58 = *((_DWORD *)NextProcess + 224);
        v59 = v29;
        v60 = NextProcess[208];
        Value = v30;
        v62 = v31;
        v63 = v38;
        v64 = v39;
        v66 = v44;
        v67 = v43 + v44;
        v68 = v45;
        v70 = v47;
        v65 = v43;
        v69 = v46;
        v71 = v46 + v47;
        v72 = v48;
        v73 = v26;
        v74 = 10000000LL;
        v75 = v9;
        QpcTimeStamp = 0LL;
        if ( NextProcess == PsIdleProcess )
        {
          v11 = *(_OWORD *)L"\b\n";
          v52 = 0;
        }
        else if ( NextProcess == (__int64 *)PsInitialSystemProcess )
        {
          v11 = *(_OWORD *)ExpSystemProcessName;
        }
        else if ( NextProcess == (__int64 *)PsSecureSystemProcess )
        {
          v11 = *(_OWORD *)ExpSecureSystemProcessName;
          v54 = qword_140E2DE68 << 12;
          v73 = qword_140E2DE68 << 12;
        }
        else if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) != 0 )
        {
          v11 = *(_OWORD *)L"$&";
        }
        else
        {
          v17 = (int)PsGetAllocatedFullProcessImageNameEx((__int64)NextProcess, &QpcTimeStamp) < 0;
          v18 = QpcTimeStamp;
          if ( v17 )
          {
            v18 = (__int128 *)NextProcess[106];
          }
          v11 = *v18;
        }
        v19 = v11;
        v12 = (unsigned __int16)v11 >> 1;
        if ( (unsigned __int16)((unsigned __int16)v11 >> 1) >= 4u
          && *(_WORD *)(*((_QWORD *)&v11 + 1) + 2LL * v12 - 8) == 46
          && (*(_WORD *)(*((_QWORD *)&v11 + 1) + 2LL * v12 - 6) | 0x20) == 0x65
          && (*(_WORD *)(*((_QWORD *)&v11 + 1) + 2LL * v12 - 4) | 0x20) == 0x78
          && (*(_WORD *)(*((_QWORD *)&v11 + 1) + 2LL * v12 - 2) | 0x20) == 0x65 )
        {
          v12 -= 4;
        }
        for ( i = v12; i; --i )
        {
          if ( *(_WORD *)(*((_QWORD *)&v11 + 1) + 2LL * i - 2) == 92 )
          {
            break;
          }
        }
        *(_DWORD *)&QpcTimeStamp_8.Length = 1310720;
        LOWORD(v19) = 2 * (v12 - i);
        WORD1(v19) = v19;
        *((_QWORD *)&v19 + 1) = *((_QWORD *)&v11 + 1) + 2LL * i;
        QpcTimeStamp_8.Buffer = (wchar_t *)&v76;
        RtlIntegerToUnicodeString(Value, 0xAu, &QpcTimeStamp_8);
        v14 = v19;
        *(_DWORD *)&DestinationString_8.Length = 0x800000;
        if ( (unsigned __int16)(126 - QpcTimeStamp_8.Length) < (unsigned __int16)v19 )
        {
          v14 = 126 - QpcTimeStamp_8.Length;
        }
        LOWORD(v19) = v14;
        DestinationString_8.Buffer = (wchar_t *)&v77;
        RtlUnicodeStringPrintf(&DestinationString_8, L"%wZ:%wZ", &v19, &QpcTimeStamp_8);
        v15 = Value;
        v23 = v50;
        v24 = 216;
        if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
        {
          v10 = guard_dispatch_icall_no_overrides(v5, &DestinationString_8, v15, 1LL, &v23);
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
