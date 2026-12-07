/*
 * XREFs of NtGdiGetRealizationInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetRealizationInfo@@YA?AV?$ReturnValueTracer@H@@AEAVUDCOBJ@@PEAUtagFONT_REALIZATION_INFO2@@W4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall NtGdiGetRealizationInfo(__int64 a1, unsigned int *a2)
{
  __int64 v4; // rdx
  unsigned int *v5; // rax
  SIZE_T v6; // rbx
  __int64 SessionState; // rax
  int v8; // r9d
  unsigned int v9; // edi
  int v11; // [rsp+20h] [rbp-3D8h] BYREF
  _BYTE v12[56]; // [rsp+28h] [rbp-3D0h] BYREF
  _QWORD v13[10]; // [rsp+60h] [rbp-398h] BYREF
  unsigned int Length[204]; // [rsp+B0h] [rbp-348h] BYREF

  memset_0(Length, 0, 0x32CuLL);
  v5 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v5 = (unsigned int *)MmUserProbeAddress;
  }
  Length[0] = *v5;
  v6 = Length[0];
  if ( Length[0] != 16 && Length[0] != 24 && Length[0] != 812 )
  {
    return 0LL;
  }
  SessionState = W32GetSessionState(MmUserProbeAddress, v4);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v12,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( !v12[48] )
  {
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v12);
    return 0LL;
  }
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v13, a1);
  if ( v13[0] )
  {
    v9 = *GrepGetRealizationInfo(&v11, (struct UDCOBJ *)v13, (int *)Length, v8);
    v6 = Length[0];
  }
  else
  {
    v9 = 0;
  }
  if ( v9 )
  {
    ProbeForWrite(a2, v6, 4u);
    memmove(a2, Length, v6);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v13);
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v12);
  return v9;
}
