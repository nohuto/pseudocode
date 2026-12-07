/*
 * XREFs of NtGdiGetTextExtent
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextExtentW@@YAHAEAVUDCOBJ@@PEAGHPEAUtagSIZE@@IW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetTextExtent(HDC a1, char *Src, signed int a3, volatile void *a4, char a5)
{
  volatile void *v5; // r12
  __int64 v6; // r13
  HDC v8; // r15
  __m128i *v10; // rdi
  unsigned int TextExtentW; // ebx
  char *v12; // rcx
  __int64 SessionState; // rax
  struct tagSIZE Source; // [rsp+50h] [rbp-108h] BYREF
  HDC v16; // [rsp+58h] [rbp-100h]
  HDC v17; // [rsp+60h] [rbp-F8h]
  volatile void *v18; // [rsp+68h] [rbp-F0h]
  _QWORD v19[10]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v20[56]; // [rsp+C0h] [rbp-98h] BYREF
  char v21; // [rsp+F8h] [rbp-60h] BYREF

  v5 = a4;
  v6 = a3;
  v8 = a1;
  v16 = a1;
  v17 = a1;
  v18 = a4;
  Source = 0LL;
  v10 = 0LL;
  TextExtentW = 0;
  if ( a3 < 0 )
  {
    return TextExtentW;
  }
  if ( !a3 )
  {
    TextExtentW = 1;
LABEL_27:
    if ( (unsigned __int64)v5 >= MmUserProbeAddress )
    {
      v5 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v5, &Source, 8uLL);
    return TextExtentW;
  }
  if ( Src )
  {
    if ( a3 > 16 )
    {
      if ( (unsigned __int64)a3 <= 0x1388000 )
      {
        v10 = (__m128i *)AllocFreeTmpBuffer((unsigned int)(2 * a3));
      }
    }
    else
    {
      v10 = (__m128i *)&v21;
    }
    if ( v10 )
    {
      v12 = &Src[2 * v6];
      if ( v12 < Src || (unsigned __int64)v12 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v10, Src, 2 * v6);
      TextExtentW = 1;
    }
    v8 = v16;
  }
  if ( TextExtentW )
  {
    SessionState = W32GetSessionState((_DWORD)a1, (_DWORD)Src);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v20,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v20[48] )
    {
      UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v19, (__int64)v8);
      if ( v19[0] )
      {
        TextExtentW = GrepGetTextExtentW((struct UDCOBJ *)v19, v10, a3, &Source, a5, 10);
      }
      else
      {
        TextExtentW = 0;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v19);
    }
    else
    {
      TextExtentW = 0;
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v20);
  }
  if ( (int)v6 > 16 && v10 )
  {
    FreeTmpBuffer((__int64)v10);
  }
  if ( TextExtentW )
  {
    goto LABEL_27;
  }
  return TextExtentW;
}
