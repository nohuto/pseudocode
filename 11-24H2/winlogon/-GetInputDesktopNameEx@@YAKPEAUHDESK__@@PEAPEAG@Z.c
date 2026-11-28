/*
 * XREFs of ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x14005DA90
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14002B068 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x1400705D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

__int64 __fastcall GetInputDesktopNameEx(HDESK hObj, unsigned __int16 **a2)
{
  DWORD LastError; // ebx
  HDESK v5; // rdi
  void *v6; // rsi
  DWORD nLengthNeeded; // [rsp+80h] [rbp+18h] BYREF
  void *v9; // [rsp+88h] [rbp+20h] BYREF

  LastError = 0;
  v5 = hObj;
  nLengthNeeded = 0;
  v6 = 0LL;
  v9 = 0LL;
  if ( hObj || (v5 = OpenInputDesktop(0, 0, 1u)) != 0LL )
  {
    if ( GetUserObjectInformationW(v5, 2, 0LL, 0, &nLengthNeeded) || GetLastError() != 122 || !nLengthNeeded )
    {
      LastError = 13;
      goto LABEL_12;
    }
    v6 = WLAlloc(nLengthNeeded);
    v9 = v6;
    if ( !v6 )
    {
      LastError = 14;
      goto LABEL_12;
    }
    if ( GetUserObjectInformationW(v5, 2, v6, nLengthNeeded, &nLengthNeeded) )
    {
      *a2 = (unsigned __int16 *)v6;
      goto LABEL_12;
    }
  }
  LastError = GetLastError();
LABEL_12:
  if ( v5 && !hObj )
    CloseDesktop(v5);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
    && LastError
    && v6 )
  {
    UHHeapFree(&v9);
  }
  return LastError;
}
