/*
 * XREFs of NtGdiGetGlyphOutline
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetGlyphOutline(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        volatile void *a4,
        size_t Size,
        char *a6,
        const volatile void *a7,
        int a8)
{
  const volatile void *v9; // rdx
  unsigned int GlyphOutline; // edi
  void *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 SessionState; // rax
  char *v15; // rax
  volatile void **v16; // rsi
  _QWORD v21[10]; // [rsp+B0h] [rbp-F8h] BYREF
  _BYTE v22[56]; // [rsp+100h] [rbp-A8h] BYREF
  __int128 Source; // [rsp+138h] [rbp-70h] BYREF
  int v24; // [rsp+148h] [rbp-60h]
  struct _MAT2 Destination; // [rsp+150h] [rbp-58h] BYREF

  v9 = a7;
  GlyphOutline = -1;
  Destination = 0LL;
  Source = 0LL;
  v24 = 0;
  if ( (unsigned int)(Size - 1) > 0x270FFFF )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = (void *)AllocFreeTmpBuffer((unsigned int)Size);
    v9 = a7;
  }
  if ( v11 || !(_DWORD)Size )
  {
    if ( (unsigned __int64)v9 >= MmUserProbeAddress )
    {
      v9 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v9, 0x10uLL);
    if ( v11 )
    {
      memset_0(v11, 0, (unsigned int)Size);
    }
    SessionState = W32GetSessionState(v13, v12);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v22,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
    if ( v22[48] )
    {
      UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v21, a1);
      if ( v21[0] )
      {
        GlyphOutline = GrepGetGlyphOutline((struct UDCOBJ *)v21, a2, a3, (__int64)&Source, Size, v11, &Destination, a8);
      }
      else
      {
        GlyphOutline = -1;
      }
      DCOBJ::~DCOBJ((DCOBJ *)v21);
    }
    else
    {
      GlyphOutline = -1;
    }
    if ( GlyphOutline != -1 )
    {
      if ( v11 )
      {
        v15 = &a6[(unsigned int)Size];
        v16 = (volatile void **)MmUserProbeAddress;
        if ( (unsigned __int64)v15 > MmUserProbeAddress || v15 <= a6 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a6, v11, (unsigned int)Size);
      }
      else
      {
        v16 = (volatile void **)MmUserProbeAddress;
      }
      if ( a4 >= *v16 )
      {
        a4 = *v16;
      }
      RtlCopyVolatileMemory(a4, &Source, 0x14uLL);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v22);
    if ( v11 )
    {
      FreeTmpBuffer((__int64)v11);
    }
  }
  return GlyphOutline;
}
