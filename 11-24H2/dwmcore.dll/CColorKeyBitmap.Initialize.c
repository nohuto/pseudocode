/*
 * XREFs of ?Initialize@CColorKeyBitmap@@IEAAJPEAVIBitmapRealization@@@Z
 * Callers:
 *     ?Create@CColorKeyBitmap@@SAJPEAVIBitmapRealization@@AEBVCColorKey@@PEAPEAV1@@Z
 * Callees:
 *     ??4?$com_ptr_t@VIBitmapRealization@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVIBitmapRealization@@@Z
 *     ?InitColorKey@CColorKeyBitmap@@IEAAJAEBUPixelFormatInfo@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CColorKeyBitmap::Initialize(CColorKeyBitmap *this, struct IBitmapRealization *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  unsigned int v6; // ebx
  const struct PixelFormatInfo *v8; // rax
  signed __int32 inited; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (_QWORD *)((char *)this + 32);
  v4 = *((_QWORD *)this + 4);
  *v2 = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (**(int (__fastcall ***)(struct IBitmapRealization *, GUID *, _QWORD *))a2)(
         a2,
         &GUID_e3dc98f9_eabc_4e58_bacc_71f136bda5d3,
         v2) >= 0 )
  {
    v8 = (const struct PixelFormatInfo *)(*(__int64 (__fastcall **)(struct IBitmapRealization *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
                                           a2,
                                           v10);
    inited = CColorKeyBitmap::InitColorKey(this, v8);
    v6 = inited;
    if ( inited < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, inited, 0x2Du, 0LL);
    }
    else
    {
      wil::com_ptr_t<IBitmapRealization,wil::err_returncode_policy>::operator=(
        (volatile signed __int32 **)this + 3,
        (volatile signed __int32 *)a2);
    }
  }
  else
  {
    v6 = -2003292287;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F81, 0x33u, 0LL);
  }
  return v6;
}
