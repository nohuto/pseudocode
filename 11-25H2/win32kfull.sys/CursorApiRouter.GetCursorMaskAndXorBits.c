/*
 * XREFs of ?GetCursorMaskAndXorBits@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@PEAPEAEPEAI@Z
 * Callers:
 *     ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 * Callees:
 *     ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 *     GreGetBitmapBits
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CursorApiRouter::GetCursorMaskAndXorBits(
        __int64 a1,
        const struct tagBITMAP *a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  bool v5; // zf
  unsigned int BitmapBitsInternal; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  unsigned __int8 *v12; // rbx
  unsigned __int64 v13; // rax
  bool result; // al
  _BYTE v15[24]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v16; // [rsp+38h] [rbp-30h]
  unsigned int v17; // [rsp+78h] [rbp+10h] BYREF

  v5 = a2->bmPlanes == 1;
  *a3 = 0LL;
  *a4 = 0;
  if ( v5 && a2->bmBitsPixel == 1 )
  {
    v17 = 0;
    v16 = 0;
    memset(v15, 0, sizeof(v15));
    BitmapBitsInternal = GreGetBitmapBitsInternal(a1, (__int64)v15, &v17);
    v10 = BitmapBitsInternal;
    if ( BitmapBitsInternal )
    {
      v11 = Win32AllocPoolZInit(BitmapBitsInternal, 1129607282LL);
      v12 = (unsigned __int8 *)v11;
      if ( v11 )
      {
        if ( (unsigned int)GreGetBitmapBits(a1, v10, v11, &v17) == v10 )
        {
          v13 = (unsigned int)a2->bmHeight * (unsigned __int64)(((a2->bmWidth + 15) >> 3) & 0xFFFFFFFE);
          if ( v13 <= 0xFFFFFFFF && v10 >= (unsigned int)v13 )
          {
            *a3 = v12;
            result = 1;
            *a4 = v10;
            return result;
          }
          v17 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1446);
        }
        Win32FreePool(v12);
      }
    }
  }
  else
  {
    v17 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1404);
  }
  return 0;
}
