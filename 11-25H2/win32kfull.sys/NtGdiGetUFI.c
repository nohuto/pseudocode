/*
 * XREFs of NtGdiGetUFI
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetUFI@@YAHAEAVUDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@PEAUtagDESIGNVECTOR@@PEAK33PEAPEAXW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetUFI(__int64 a1, volatile void *a2, void *a3, _DWORD *a4, ULONG64 a5, ULONG64 a6)
{
  int v10; // r15d
  unsigned int v11; // r14d
  int v12; // r13d
  __int64 v13; // rcx
  __int64 SessionState; // rax
  unsigned int UFI; // ebx
  _DWORD *v16; // rcx
  ULONG64 v17; // rax
  _DWORD *v18; // rcx
  int v20; // [rsp+40h] [rbp-148h] BYREF
  size_t Size; // [rsp+44h] [rbp-144h] BYREF
  _QWORD Source[2]; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v23[10]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v24[64]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE Src[80]; // [rsp+F0h] [rbp-98h] BYREF

  Source[0] = 0LL;
  v10 = 0;
  v20 = 0;
  memset_0(Src, 0, 0x48uLL);
  v11 = 0;
  Size = 0LL;
  v12 = 0;
  SessionState = W32GetSessionState(v13);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v24,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v24[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v23, a1);
    if ( v23[0] )
    {
      UFI = GrepGetUFI((struct UDCOBJ *)v23, Source, Src, &Size, (_DWORD *)&Size + 1, (__int64)&v20, 0LL, 11);
      v10 = v20;
      v11 = Size;
      v12 = HIDWORD(Size);
    }
    else
    {
      UFI = 0;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v23);
  }
  else
  {
    UFI = 0;
  }
  if ( UFI )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, Source, 8uLL);
    v16 = (_DWORD *)a6;
    if ( a6 >= MmUserProbeAddress )
    {
      v16 = (_DWORD *)MmUserProbeAddress;
    }
    *v16 = v10;
    if ( (v10 & 2) != 0 && a3 )
    {
      v17 = (ULONG64)a3 + v11;
      if ( v17 > MmUserProbeAddress || v17 <= (unsigned __int64)a3 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(a3, Src, v11);
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (_DWORD *)MmUserProbeAddress;
      }
      *a4 = v11;
      v18 = (_DWORD *)a5;
      if ( a5 >= MmUserProbeAddress )
      {
        v18 = (_DWORD *)MmUserProbeAddress;
      }
      *v18 = v12;
    }
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v24);
  return UFI;
}
