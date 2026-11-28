/*
 * XREFs of ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180108A50
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180108B80 (-Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180108C90 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailAdorner::Draw(CThumbnailAdorner *this, HDC a2, __int64 a3)
{
  CDropShadowAdorner *v5; // rcx
  unsigned int v6; // ebx
  int (*v7)(CDropShadowAdorner *__hidden, HDC); // rax
  int v8; // eax
  __int64 v9; // rcx
  CIconOverlayAdorner *v10; // rcx
  __int64 (__fastcall *v11)(CIconOverlayAdorner *__hidden, HDC); // rax
  int v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Thumbnails_Adornment_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v5 = (CDropShadowAdorner *)*((_QWORD *)this + 6);
  v6 = 0;
  if ( !v5
    || ((v7 = *(int (**)(CDropShadowAdorner *__hidden, HDC))(*(_QWORD *)v5 + 32LL), v7 != CDropShadowAdorner::Draw)
      ? (v8 = ((__int64 (__fastcall *)(CDropShadowAdorner *, HDC))v7)(v5, a2))
      : (v8 = CDropShadowAdorner::Draw(v5, a2)),
        v6 = v8,
        v8 >= 0) )
  {
    v10 = (CIconOverlayAdorner *)*((_QWORD *)this + 7);
    if ( !v10
      || ((v11 = *(__int64 (__fastcall **)(CIconOverlayAdorner *__hidden, HDC))(*(_QWORD *)v10 + 32LL),
           v11 != CIconOverlayAdorner::Draw)
        ? (v12 = v11(v10, a2))
        : (v12 = CIconOverlayAdorner::Draw(v10, a2)),
          v6 = v12,
          v12 >= 0) )
    {
      v9 = *((_QWORD *)this + 8);
      if ( v9 )
        v6 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v9 + 32LL))(v9, a2);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, &Thumbnails_Adornment_Stop, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return v6;
}
