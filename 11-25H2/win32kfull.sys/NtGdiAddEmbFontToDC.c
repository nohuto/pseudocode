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
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rdx
  struct PFF *PFFFromId; // rdi
  _QWORD v9[2]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v10[14]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v11; // [rsp+C8h] [rbp+20h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  if ( v10[0] )
  {
    v4 = *a2;
    v5 = 0;
    v6 = *(_QWORD *)(W32GetSessionState(MmUserProbeAddress) + 96);
    SEMOBJ<17>::SEMOBJ<17>(&v11, v6 + 4872);
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v9, *(struct PFT **)(v6 + 20408));
    if ( v9[0] )
    {
      PFFFromId = GetPFFFromId(*(struct PFT **)(v6 + 20408), (unsigned int)v4, 0LL);
      if ( (unsigned int)PUBLIC_PFTOBJ::VerifyPFF((PUBLIC_PFTOBJ *)v9, PFFFromId) )
      {
        v5 = XDCOBJ::bAddRemoteFont((XDCOBJ *)v10, PFFFromId);
      }
    }
    SEMOBJ<17>::vUnlock(&v11, v7);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
    return v5;
  }
  else
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
    return 0LL;
  }
}
