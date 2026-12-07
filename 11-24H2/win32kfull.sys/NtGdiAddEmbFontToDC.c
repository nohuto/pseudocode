/*
 * XREFs of NtGdiAddEmbFontToDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall NtGdiAddEmbFontToDC(__int64 a1, __int64 *a2)
{
  int v3; // edx
  __int64 v5; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rsi
  int v8; // edx
  struct PFF *PFFFromId; // rdi
  _QWORD v10[2]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v11[14]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v12; // [rsp+C8h] [rbp+20h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  if ( v11[0] )
  {
    v5 = *a2;
    v6 = 0;
    v7 = *(_QWORD *)(W32GetSessionState(MmUserProbeAddress, v3) + 96);
    SEMOBJ<17>::SEMOBJ<17>(&v12, v7 + 4872);
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v10, *(struct PFT **)(v7 + 20408));
    if ( v10[0] )
    {
      PFFFromId = GetPFFFromId(*(struct PFT **)(v7 + 20408), v5, 0LL);
      if ( (unsigned int)PUBLIC_PFTOBJ::VerifyPFF((PUBLIC_PFTOBJ *)v10, PFFFromId) )
      {
        v6 = XDCOBJ::bAddRemoteFont((XDCOBJ *)v11, PFFFromId);
      }
    }
    SEMOBJ<17>::vUnlock(&v12, v8);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
    return v6;
  }
  else
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v11);
    return 0LL;
  }
}
