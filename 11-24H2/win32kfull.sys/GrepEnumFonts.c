/*
 * XREFs of ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 * Callers:
 *     NtGdiEnumFonts
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVXDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall GrepEnumFonts(
        struct XDCOBJ *a1,
        unsigned int a2,
        int a3,
        WCHAR *a4,
        unsigned int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  void *v7; // r15
  unsigned int *v9; // r14
  __int64 v12; // rsi
  int v13; // ecx
  int v14; // ecx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  __int64 SessionState; // rax
  struct PFF *i; // rcx
  struct PFF *v22; // rax
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned __int8 v28; // bl
  _DWORD v30[5]; // [rsp+60h] [rbp-71h] BYREF
  int v31; // [rsp+74h] [rbp-5Dh]
  int v32; // [rsp+78h] [rbp-59h]
  int v33; // [rsp+7Ch] [rbp-55h]
  int v34; // [rsp+80h] [rbp-51h]
  unsigned int v35; // [rsp+84h] [rbp-4Dh]
  struct PFF *v36; // [rsp+90h] [rbp-41h] BYREF
  __int64 *v37; // [rsp+A0h] [rbp-31h] BYREF
  __int64 *v38; // [rsp+B0h] [rbp-21h] BYREF
  __int64 *v39; // [rsp+C0h] [rbp-11h] BYREF
  __int64 *v40; // [rsp+D0h] [rbp-1h] BYREF
  __int64 v41; // [rsp+120h] [rbp+4Fh] BYREF
  int v42; // [rsp+130h] [rbp+5Fh]

  v42 = a3;
  v7 = a7;
  v9 = a6;
  if ( !a7 )
  {
    *a6 = 0;
  }
  a7 = *(_DWORD **)(*(_QWORD *)a1 + 48LL);
  if ( (a7[10] & 0x40) == 0 )
  {
    PDEVOBJ::bGetDeviceFonts((HDEV *)&a7);
  }
  v12 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v41, v12 + 4872);
  v35 = a5;
  v34 = 0;
  v30[3] = 0;
  v13 = a7[531];
  if ( !v13 )
  {
    v32 = 1;
LABEL_9:
    v31 = 0;
    goto LABEL_10;
  }
  v32 = 0;
  v31 = 1;
  if ( v13 != 4 )
  {
    goto LABEL_9;
  }
LABEL_10:
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 236LL) & 1) != 0 || (v14 = a7[10], v30[0] = 0, (v14 & 1) == 0) )
  {
    v30[0] = 1;
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (a7[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
  {
    v16 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  else
  {
    v16 = a7[540];
  }
  v30[1] = v16;
  v17 = W32GetCurrentThreadDpiAwarenessContext();
  v18 = a7[10];
  if ( (v18 & 1) != 0 && (v18 = (v17 & 0xF) - 1, v18 > 1) )
  {
    v19 = (v17 >> 8) & 0x1FF;
  }
  else
  {
    v19 = a7[541];
  }
  v30[2] = v19;
  v30[4] = *(_BYTE *)(v12 + 20372) & 1;
  v33 = v42 & 0x200;
  SessionState = W32GetSessionState((_DWORD)a7, v18);
  for ( i = *(struct PFF **)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL)
                           + 8
                           * ((*(_QWORD *)(*(_QWORD *)a1 + 48LL) >> 4)
                            % (unsigned __int64)*(unsigned int *)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL)
                                                                + 24LL))
                           + 40); ; i = (struct PFF *)*((_QWORD *)v22 + 1) )
  {
    v22 = SkipInvalidPff(i);
    if ( !v22 || v25 == *((_QWORD *)v22 + 12) )
    {
      break;
    }
  }
  if ( !v22
    || (v36 = v22,
        v38 = *(__int64 **)(v12 + 20416),
        v37 = *(__int64 **)(v12 + 20408),
        (v28 = EnumDeviceAndEngine(
                 a4,
                 v23,
                 a2,
                 (struct _EFFILTER_INFO *)v30,
                 &v38,
                 &v37,
                 (struct PFFOBJ *)&v36,
                 (struct PDEVOBJ *)&a7,
                 a1,
                 v9,
                 v7)) == 0) )
  {
    v26 = *(_QWORD *)(W32GetSessionState(v24, v23) + 96);
    v40 = *(__int64 **)(v26 + 20416);
    v39 = *(__int64 **)(v26 + 20408);
    v28 = EnumEngineOnly(a4, v27, a2, (struct _EFFILTER_INFO *)v30, &v40, &v39, a1, v9, v7);
  }
  SEMOBJ<17>::vUnlock(&v41, v23);
  return v28;
}
