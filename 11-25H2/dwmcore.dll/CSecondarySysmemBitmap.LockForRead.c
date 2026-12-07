/*
 * XREFs of ?LockForRead@CSecondarySysmemBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAPEAVIBitmapLock@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBitmapLock@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?HrInit@CBitmapLock@@QEAAJPEAVIBitmapUnlock@@IIAEBUPixelFormatInfo@@IIPEAXW4WICBitmapLockFlags@@_NPEAUIUnknown@@@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSecondarySysmemBitmap::LockForRead(__int64 a1, _DWORD *a2, CBitmapLock **a3)
{
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  unsigned __int8 PixelFormatSize; // al
  _DWORD *v9; // rdx
  unsigned int v10; // ebp
  CBitmapLock *v11; // rax
  CBitmapLock *v12; // rax
  CBitmapLock *v13; // rbx
  signed __int32 v14; // eax
  unsigned int v15; // edi

  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(a2)
    && (*v6 < *(_DWORD *)(a1 + 24)
     || v6[1] < *(_DWORD *)(a1 + 28)
     || v6[2] > *(_DWORD *)(a1 + 32)
     || v6[3] > *(_DWORD *)(a1 + 36))
    || TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(v7) )
  {
    v15 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x84u, 0LL);
  }
  else
  {
    PixelFormatSize = GetPixelFormatSize(*(_DWORD *)(a1 + 124));
    v10 = v9[1] * *(_DWORD *)(a1 + 120) + *v9 * (PixelFormatSize >> 3);
    v11 = (CBitmapLock *)operator new(0x80uLL);
    if ( v11 && (v12 = CBitmapLock::CBitmapLock(v11), (v13 = v12) != 0LL) )
    {
      (*(void (__fastcall **)(CBitmapLock *))(*(_QWORD *)v12 + 8LL))(v12);
      v14 = CBitmapLock::HrInit(
              v13,
              (struct IBitmapUnlock *)((a1 + 16) & -(__int64)(a1 != 0)),
              a2[2] - *a2,
              a2[3] - a2[1],
              (const struct PixelFormatInfo *)(a1 + 124),
              *(_DWORD *)(a1 + 120),
              *(_DWORD *)(a1 + 144) - v10,
              (void *)(v10 + *(_QWORD *)(a1 + 136)),
              WICBitmapLockRead,
              0,
              0LL);
      v15 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x98u, 0LL);
        (*(void (__fastcall **)(CBitmapLock *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      else
      {
        *a3 = v13;
      }
    }
    else
    {
      v15 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x8Du, 0LL);
    }
  }
  return v15;
}
