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
  int v12; // edx
  int v13; // ecx
  __int64 SessionState; // rax
  unsigned int UFI; // ebx
  volatile void *v16; // rax
  _DWORD *v17; // rcx
  ULONG64 v18; // rax
  _DWORD *v19; // rcx
  _DWORD *v20; // rcx
  int v22; // [rsp+40h] [rbp-158h] BYREF
  size_t Size; // [rsp+44h] [rbp-154h] BYREF
  int v24; // [rsp+4Ch] [rbp-14Ch]
  __int64 v25; // [rsp+50h] [rbp-148h] BYREF
  __int64 Source; // [rsp+58h] [rbp-140h] BYREF
  ULONG64 v27; // [rsp+60h] [rbp-138h]
  ULONG64 v28; // [rsp+68h] [rbp-130h]
  _QWORD v29[10]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v30[64]; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE Src[80]; // [rsp+100h] [rbp-98h] BYREF

  v28 = a4;
  v27 = a2;
  Source = 0LL;
  v9 = 0;
  v22 = 0;
  memset_0(Src, 0, 0x48uLL);
  v10 = 0;
  Size = 0LL;
  v24 = 0;
  v11 = 0LL;
  v25 = 0LL;
  SessionState = W32GetSessionState(v13, v12);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v30,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v30[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v29, a1);
    if ( v29[0] )
    {
      UFI = GrepGetUFI((struct UDCOBJ *)v29, &Source, Src, &Size, (_DWORD *)&Size + 1, (__int64)&v22, &v25, 28);
      v9 = v22;
      v10 = Size;
      v24 = HIDWORD(Size);
      v11 = v25;
    }
    else
    {
      UFI = 0;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v29);
  }
  else
  {
    UFI = 0;
  }
  if ( UFI )
  {
    v16 = (volatile void *)v27;
    if ( v27 >= MmUserProbeAddress )
    {
      v16 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v16, &Source, 8uLL);
    v17 = (_DWORD *)a6;
    if ( a6 >= MmUserProbeAddress )
    {
      v17 = (_DWORD *)MmUserProbeAddress;
    }
    *v17 = v9;
    if ( (unsigned __int64)(a7 + 1) > MmUserProbeAddress || a7 + 1 <= a7 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a7 = v11;
    if ( (v9 & 2) != 0 && a3 )
    {
      v18 = (ULONG64)a3 + v10;
      if ( v18 > MmUserProbeAddress || v18 <= (unsigned __int64)a3 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(a3, Src, v10);
      v19 = (_DWORD *)v28;
      if ( v28 >= MmUserProbeAddress )
      {
        v19 = (_DWORD *)MmUserProbeAddress;
      }
      *v19 = v10;
      v20 = (_DWORD *)a5;
      if ( a5 >= MmUserProbeAddress )
      {
        v20 = (_DWORD *)MmUserProbeAddress;
      }
      *v20 = v24;
    }
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v30);
  return UFI;
}
