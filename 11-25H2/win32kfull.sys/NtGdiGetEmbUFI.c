/*
 * XREFs of NtGdiGetEmbUFI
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

__int64 __fastcall NtGdiGetEmbUFI(__int64 a1, ULONG64 a2, void *a3, ULONG64 a4, ULONG64 a5, ULONG64 a6, _QWORD *a7)
{
  int v9; // r12d
  unsigned int v10; // r15d
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 SessionState; // rax
  unsigned int UFI; // ebx
  volatile void *v15; // rax
  _DWORD *v16; // rcx
  ULONG64 v17; // rax
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  int v21; // [rsp+40h] [rbp-158h] BYREF
  size_t Size; // [rsp+44h] [rbp-154h] BYREF
  int v23; // [rsp+4Ch] [rbp-14Ch]
  __int64 v24; // [rsp+50h] [rbp-148h] BYREF
  __int64 Source; // [rsp+58h] [rbp-140h] BYREF
  ULONG64 v26; // [rsp+60h] [rbp-138h]
  ULONG64 v27; // [rsp+68h] [rbp-130h]
  _QWORD v28[10]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v29[64]; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE Src[80]; // [rsp+100h] [rbp-98h] BYREF

  v27 = a4;
  v26 = a2;
  Source = 0LL;
  v9 = 0;
  v21 = 0;
  memset_0(Src, 0, 0x48uLL);
  v10 = 0;
  Size = 0LL;
  v23 = 0;
  v11 = 0LL;
  v24 = 0LL;
  SessionState = W32GetSessionState(v12);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v29,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v29[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v28, a1);
    if ( v28[0] )
    {
      UFI = GrepGetUFI((struct UDCOBJ *)v28, &Source, Src, &Size, (_DWORD *)&Size + 1, (__int64)&v21, &v24, 28);
      v9 = v21;
      v10 = Size;
      v23 = HIDWORD(Size);
      v11 = v24;
    }
    else
    {
      UFI = 0;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v28);
  }
  else
  {
    UFI = 0;
  }
  if ( UFI )
  {
    v15 = (volatile void *)v26;
    if ( v26 >= MmUserProbeAddress )
    {
      v15 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v15, &Source, 8uLL);
    v16 = (_DWORD *)a6;
    if ( a6 >= MmUserProbeAddress )
    {
      v16 = (_DWORD *)MmUserProbeAddress;
    }
    *v16 = v9;
    if ( (unsigned __int64)(a7 + 1) > MmUserProbeAddress || a7 + 1 <= a7 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a7 = v11;
    if ( (v9 & 2) != 0 && a3 )
    {
      v17 = (ULONG64)a3 + v10;
      if ( v17 > MmUserProbeAddress || v17 <= (unsigned __int64)a3 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(a3, Src, v10);
      v18 = (_DWORD *)v27;
      if ( v27 >= MmUserProbeAddress )
      {
        v18 = (_DWORD *)MmUserProbeAddress;
      }
      *v18 = v10;
      v19 = (_DWORD *)a5;
      if ( a5 >= MmUserProbeAddress )
      {
        v19 = (_DWORD *)MmUserProbeAddress;
      }
      *v19 = v23;
    }
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v29);
  return UFI;
}
