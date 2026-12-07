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
        __int64 a2,
        int a3,
        WCHAR *a4,
        unsigned int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  void *v7; // r15
  unsigned int *v9; // r14
  unsigned int v10; // r13d
  __int64 v12; // rsi
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 SessionState; // rax
  struct PFF *i; // rcx
  struct PFF *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int8 v30; // bl
  _DWORD v32[5]; // [rsp+60h] [rbp-71h] BYREF
  int v33; // [rsp+74h] [rbp-5Dh]
  int v34; // [rsp+78h] [rbp-59h]
  int v35; // [rsp+7Ch] [rbp-55h]
  int v36; // [rsp+80h] [rbp-51h]
  unsigned int v37; // [rsp+84h] [rbp-4Dh]
  struct PFF *v38; // [rsp+90h] [rbp-41h] BYREF
  __int64 *v39; // [rsp+A0h] [rbp-31h] BYREF
  __int64 *v40; // [rsp+B0h] [rbp-21h] BYREF
  __int64 *v41; // [rsp+C0h] [rbp-11h] BYREF
  __int64 *v42; // [rsp+D0h] [rbp-1h] BYREF
  __int64 v43; // [rsp+120h] [rbp+4Fh] BYREF
  int v44; // [rsp+130h] [rbp+5Fh]

  v44 = a3;
  v7 = a7;
  v9 = a6;
  v10 = a2;
  if ( !a7 )
  {
    *a6 = 0;
  }
  a7 = *(_DWORD **)(*(_QWORD *)a1 + 48LL);
  if ( (a7[10] & 0x40) == 0 )
  {
    PDEVOBJ::bGetDeviceFonts((HDEV *)&a7);
  }
  v12 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v43, v12 + 4872);
  v37 = a5;
  v36 = 0;
  v32[3] = 0;
  v13 = a7[531];
  if ( !v13 )
  {
    v34 = 1;
LABEL_9:
    v33 = 0;
    goto LABEL_10;
  }
  v34 = 0;
  v33 = 1;
  if ( v13 != 4 )
  {
    goto LABEL_9;
  }
LABEL_10:
  v14 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v15 = *(unsigned int *)(v14 + 236);
  if ( (v15 & 1) != 0 || (v15 = (unsigned int)a7[10], v32[0] = 0, (v15 & 1) == 0) )
  {
    v32[0] = 1;
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v15, v14);
  v17 = (unsigned int)a7[10];
  if ( (v17 & 1) != 0 && (v17 = (CurrentThreadDpiAwarenessContext & 0xF) - 1, (unsigned int)v17 > 1) )
  {
    v18 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  else
  {
    v18 = a7[540];
  }
  v32[1] = v18;
  v19 = W32GetCurrentThreadDpiAwarenessContext(a7, v17);
  v20 = (unsigned int)a7[10];
  if ( (v20 & 1) != 0 && (v20 = (v19 & 0xF) - 1, (unsigned int)v20 > 1) )
  {
    v21 = (v19 >> 8) & 0x1FF;
  }
  else
  {
    v21 = a7[541];
  }
  v32[2] = v21;
  v32[4] = *(_BYTE *)(v12 + 20372) & 1;
  v35 = v44 & 0x200;
  SessionState = W32GetSessionState(a7, v20);
  for ( i = *(struct PFF **)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL)
                           + 8
                           * ((*(_QWORD *)(*(_QWORD *)a1 + 48LL) >> 4)
                            % (unsigned __int64)*(unsigned int *)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20424LL)
                                                                + 24LL))
                           + 40); ; i = (struct PFF *)*((_QWORD *)v24 + 1) )
  {
    v24 = SkipInvalidPff(i);
    if ( !v24 || v27 == *((_QWORD *)v24 + 12) )
    {
      break;
    }
  }
  if ( !v24
    || (v38 = v24,
        v40 = *(__int64 **)(v12 + 20416),
        v39 = *(__int64 **)(v12 + 20408),
        (v30 = EnumDeviceAndEngine(
                 a4,
                 v25,
                 v10,
                 (struct _EFFILTER_INFO *)v32,
                 &v40,
                 &v39,
                 (struct PFFOBJ *)&v38,
                 (struct PDEVOBJ *)&a7,
                 a1,
                 v9,
                 v7)) == 0) )
  {
    v28 = *(_QWORD *)(W32GetSessionState(v26, v25) + 96);
    v42 = *(__int64 **)(v28 + 20416);
    v41 = *(__int64 **)(v28 + 20408);
    v30 = EnumEngineOnly(a4, v29, v10, (struct _EFFILTER_INFO *)v32, &v42, &v41, a1, v9, v7);
  }
  SEMOBJ<17>::vUnlock(&v43, v25);
  return v30;
}
