/*
 * XREFs of ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800EF150
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800EF280 (-Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800EF390 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailAdorner::Draw(CDropShadowAdorner **this, HDC a2, __int64 a3)
{
  CDropShadowAdorner *v5; // rcx
  unsigned int v6; // ebx
  int (*v7)(CDropShadowAdorner *__hidden, HDC); // rax
  int v8; // eax
  CDropShadowAdorner *v9; // rcx
  CIconOverlayAdorner *v10; // rcx
  __int64 (__fastcall *v11)(CIconOverlayAdorner *__hidden, HDC); // rax
  int v12; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &Thumbnails_Adornment_Start, a3, 1LL);
  v5 = this[6];
  v6 = 0;
  if ( !v5
    || ((v7 = *(int (**)(CDropShadowAdorner *__hidden, HDC))(*(_QWORD *)v5 + 32LL), v7 != CDropShadowAdorner::Draw)
      ? (v8 = ((__int64 (__fastcall *)(CDropShadowAdorner *, HDC))v7)(v5, a2))
      : (v8 = CDropShadowAdorner::Draw(v5, a2)),
        v6 = v8,
        v8 >= 0) )
  {
    v10 = this[7];
    if ( !v10
      || ((v11 = *(__int64 (__fastcall **)(CIconOverlayAdorner *__hidden, HDC))(*(_QWORD *)v10 + 32LL),
           v11 != CIconOverlayAdorner::Draw)
        ? (v12 = v11(v10, a2))
        : (v12 = CIconOverlayAdorner::Draw(v10, a2)),
          v6 = v12,
          v12 >= 0) )
    {
      v9 = this[8];
      if ( v9 )
        v6 = (*(__int64 (__fastcall **)(CDropShadowAdorner *, HDC))(*(_QWORD *)v9 + 32LL))(v9, a2);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, &Thumbnails_Adornment_Stop, a3, 1LL);
  return v6;
}
