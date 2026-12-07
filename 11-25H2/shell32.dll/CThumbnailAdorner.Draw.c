/*
 * XREFs of ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CThumbnailAdorner::Draw(CThumbnailAdorner *this, HDC a2, __int64 a3)
{
  CDropShadowAdorner *v5; // rcx
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(CDropShadowAdorner *, HDC); // rax
  int v8; // eax
  __int64 v9; // rcx
  CIconOverlayAdorner *v10; // rcx
  __int64 (__fastcall *v11)(CIconOverlayAdorner *, HDC); // rax
  int v12; // eax
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Thumbnails_Adornment_Start, a3, 1u, &v14);
  }
  v5 = (CDropShadowAdorner *)*((_QWORD *)this + 6);
  v6 = 0;
  if ( !v5
    || ((v7 = *(__int64 (__fastcall **)(CDropShadowAdorner *, HDC))(*(_QWORD *)v5 + 32LL), v7 != CDropShadowAdorner::Draw)
      ? (v8 = v7(v5, a2))
      : (v8 = CDropShadowAdorner::Draw(v5, a2)),
        v6 = v8,
        v8 >= 0) )
  {
    v10 = (CIconOverlayAdorner *)*((_QWORD *)this + 7);
    if ( !v10
      || ((v11 = *(__int64 (__fastcall **)(CIconOverlayAdorner *, HDC))(*(_QWORD *)v10 + 32LL),
           v11 != CIconOverlayAdorner::Draw)
        ? (v12 = v11(v10, a2))
        : (v12 = CIconOverlayAdorner::Draw(v10, a2)),
          v6 = v12,
          v12 >= 0) )
    {
      v9 = *((_QWORD *)this + 8);
      if ( v9 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, HDC))(*(_QWORD *)v9 + 32LL))(v9, a2);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v9, &Thumbnails_Adornment_Stop, a3, 1u, &v14);
  }
  return v6;
}
