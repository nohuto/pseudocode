/*
 * XREFs of ?DxgkpGetDodPrimaryInfo@@YAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@PEAU_D3DKMT_KMDOD_ESCAPE@@@Z
 * Callers:
 *     ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ?DdiEscape@DXGADAPTER@@QEAAJPEBU_DXGKARG_ESCAPE@@@Z
 *     memset
 */

void __fastcall DxgkpGetDodPrimaryInfo(struct DXGDEVICE *a1, struct DXGALLOCATION *a2, struct _D3DKMT_KMDOD_ESCAPE *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  _DXGKARG_ESCAPE v8; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)&v8.Flags.0 = 0LL;
  memset(&v8.PrivateDriverDataSize + 1, 0, 20);
  memset(a3, 0, 0x50uLL);
  *(_DWORD *)a3 = -791674879;
  *((_QWORD *)a3 + 1) = *(_QWORD *)(*((_QWORD *)a2 + 6) + 16LL);
  v6 = *((_QWORD *)a1 + 2);
  v8.hDevice = (HANDLE)*((_QWORD *)a1 + 77);
  v8.pPrivateDriverData = a3;
  v8.PrivateDriverDataSize = 80;
  v8.Flags.Value = 16;
  DXGADAPTER::DdiEscape(*(DXGADAPTER **)(v6 + 16), &v8, v7);
}
