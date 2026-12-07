/*
 * XREFs of ?ValidateRenderTargetInfo@CRenderTargetBitmap@@IEBAJAEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?GetD2DBitmap@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 * Callees:
 *     ?GetAdapterLuid@CRenderTargetBitmap@@UEBA?AU_LUID@@XZ
 *     ?GetDisplayId@CRenderTargetBitmap@@UEBA?AVDisplayId@@XZ
 *     ?IsHardwareProtected@CRenderTargetBitmap@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderTargetBitmap::ValidateRenderTargetInfo(
        CRenderTargetBitmap *this,
        const struct RenderTargetInfo *a2)
{
  __int64 (__fastcall *v5)(CRenderTargetBitmap *, __int64 *); // rax
  CRenderTargetBitmap *v6; // rcx
  struct _LUID AdapterLuid; // rax
  int v8; // ebp
  char *v9; // rcx
  _DWORD *(__fastcall *v10)(__int64, __int64 *); // rax
  int *DisplayId; // rax
  int v12; // eax
  char (__fastcall *v13)(CRenderTargetBitmap *); // rax
  CRenderTargetBitmap *v14; // rcx
  char IsHardwareProtected; // al
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 15) )
  {
    if ( *((_BYTE *)this + 128) )
    {
      v5 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, __int64 *))(*((_QWORD *)this + 10) + 64LL);
      v6 = (CRenderTargetBitmap *)((char *)this + 80);
      if ( (char *)v5 == (char *)CRenderTargetBitmap::GetAdapterLuid )
      {
        AdapterLuid = CRenderTargetBitmap::GetAdapterLuid(v6, &v16);
      }
      else
      {
        AdapterLuid = (struct _LUID)v5(v6, &v16);
      }
      if ( *(_DWORD *)a2 == *(_DWORD *)AdapterLuid.LowPart
        && *((_DWORD *)a2 + 1) == *(_DWORD *)(*(_QWORD *)&AdapterLuid + 4LL)
        && ((v8 = *((_DWORD *)a2 + 2),
             v9 = (char *)this + 88,
             v10 = *(_DWORD *(__fastcall **)(__int64, __int64 *))(*((_QWORD *)this + 11) + 48LL),
             (char *)v10 != (char *)CRenderTargetBitmap::GetDisplayId)
          ? (DisplayId = v10((__int64)v9, &v16))
          : (DisplayId = CRenderTargetBitmap::GetDisplayId((__int64)v9, &v16)),
            (v12 = *DisplayId, v12 == -1) || v12 == v8 || v8 == -3) )
      {
        v13 = *(char (__fastcall **)(CRenderTargetBitmap *))(*((_QWORD *)this + 10) + 56LL);
        v14 = (CRenderTargetBitmap *)((char *)this + 80);
        if ( v13 == CRenderTargetBitmap::IsHardwareProtected )
        {
          IsHardwareProtected = CRenderTargetBitmap::IsHardwareProtected(v14);
        }
        else
        {
          IsHardwareProtected = v13(v14);
        }
        if ( !IsHardwareProtected || *((_BYTE *)a2 + 20) )
        {
          return 0LL;
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070005, 0x1DBu, 0LL);
          return 2147942405LL;
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x889800A1, 0x1D6u, 0LL);
        return 2291663009LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x1E1u, 0LL);
    return 2291674884LL;
  }
}
