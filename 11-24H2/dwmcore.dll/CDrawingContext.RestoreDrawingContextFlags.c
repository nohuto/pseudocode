/*
 * XREFs of ?RestoreDrawingContextFlags@CDrawingContext@@UEAAXPEBUDrawingContextFlags@@_N@Z
 * Callers:
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PopTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 * Callees:
 *     ?IsIntermediate@CDeviceTextureTarget@@UEBA_NXZ
 *     ?QueryInterface@CDeviceTextureTarget@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetDisplayId@CDeviceTextureTarget@@WLI@EAAXVDisplayId@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::RestoreDrawingContextFlags(
        CDrawingContext *this,
        const struct DrawingContextFlags *a2,
        char a3)
{
  CDeviceTextureTarget *v4; // rcx
  _BYTE *v7; // r9
  bool (__fastcall *v8)(CDeviceTextureTarget *__hidden); // rax
  char v9; // al
  __int64 (__fastcall ***v10)(__int64, const struct _GUID *, void **); // rsi
  __int64 (__fastcall *v11)(__int64, const struct _GUID *, void **); // rax
  int Interface; // eax
  bool (__fastcall *v13)(CDeviceTextureTarget *); // rax
  char IsIntermediate; // al
  __int64 v15; // rdx
  void (__fastcall *v16)(CDeviceTextureTarget *__hidden, bool); // rax
  __int64 v17; // rdx
  void (__fastcall *v18)(CDeviceTextureTarget *__hidden, bool); // rax
  char v19; // si
  __int64 v20; // rcx
  void (__fastcall *v21)(__int64, int); // rax
  void (__fastcall *v22)(CDeviceTextureTarget *__hidden, bool); // rax
  CDeviceTextureTarget *v23; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v23 = 0LL;
  v7 = (_BYTE *)*((_QWORD *)this + 1);
  v8 = *(bool (__fastcall **)(CDeviceTextureTarget *__hidden))(*(_QWORD *)v7 + 128LL);
  if ( v8 == CDeviceTextureTarget::IsDisplayTarget )
  {
    v9 = v7[33];
  }
  else
  {
    v9 = v8(*((CDeviceTextureTarget **)this + 1));
    v4 = v23;
  }
  if ( v9 )
  {
    goto LABEL_4;
  }
  v10 = (__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*((_QWORD *)this + 1);
  if ( v4 )
  {
    (*(void (__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v11 = **v10;
  if ( v11 == CDeviceTextureTarget::QueryInterface )
  {
    Interface = CDeviceTextureTarget::QueryInterface(
                  (__int64)v10,
                  &GUID_77778ec0_8ef7_4222_bede_336213c916e3,
                  (void **)&v23);
  }
  else
  {
    Interface = v11((__int64)v10, &GUID_77778ec0_8ef7_4222_bede_336213c916e3, (void **)&v23);
  }
  if ( Interface < 0
    || ((v13 = *(bool (__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v23 + 144LL),
         v13 != CDeviceTextureTarget::IsIntermediate)
      ? (IsIntermediate = ((__int64 (*)(void))v13)())
      : (IsIntermediate = CDeviceTextureTarget::IsIntermediate(v23)),
        !IsIntermediate) )
  {
    v4 = v23;
LABEL_4:
    *((_BYTE *)this + 7956) |= *(_BYTE *)a2;
    *((_BYTE *)this + 7957) |= *((_BYTE *)a2 + 1);
    *((_BYTE *)this + 7958) |= *((_BYTE *)a2 + 2);
    *((_BYTE *)this + 7959) |= *((_BYTE *)a2 + 3);
    *((_BYTE *)this + 7960) |= *((_BYTE *)a2 + 4);
    goto LABEL_5;
  }
  v15 = *((unsigned __int8 *)this + 7956);
  v16 = *(void (__fastcall **)(CDeviceTextureTarget *__hidden, bool))(*(_QWORD *)v23 + 168LL);
  if ( v16 == CDeviceTextureTarget::SetProtected )
  {
    *((_BYTE *)v23 - 4) = v15;
  }
  else
  {
    v16(v23, v15);
  }
  v17 = *((unsigned __int8 *)this + 7959);
  v18 = *(void (__fastcall **)(CDeviceTextureTarget *__hidden, bool))(*(_QWORD *)v23 + 184LL);
  if ( v18 == CDeviceTextureTarget::SetBlackedOutForReadback )
  {
    *((_BYTE *)v23 + 51) = v17;
  }
  else
  {
    v18(v23, v17);
  }
  v19 = *((_BYTE *)this + 7960);
  if ( !v19 && !*((_BYTE *)this + 7957) )
  {
    v20 = *((_QWORD *)this + 1);
    v21 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v20 + 152LL);
    if ( v21 == CDeviceTextureTarget::SetDisplayId )
    {
      CDeviceTextureTarget::SetDisplayId(v20, -1);
    }
    else
    {
      v21(v20, -1);
    }
  }
  v22 = *(void (__fastcall **)(CDeviceTextureTarget *__hidden, bool))(*(_QWORD *)v23 + 200LL);
  if ( v22 == CDeviceTextureTarget::SetBlackedOutForMonitor )
  {
    *((_BYTE *)v23 + 52) = v19;
  }
  else
  {
    v22(v23, v19);
  }
  v4 = v23;
  if ( !a3 )
  {
    *((_DWORD *)this + 1989) = *(_DWORD *)a2;
    *((_BYTE *)this + 7960) = *((_BYTE *)a2 + 4);
  }
LABEL_5:
  if ( v4 )
  {
    (*(void (__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
