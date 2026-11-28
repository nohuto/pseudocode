/*
 * XREFs of ??1CAppInstanceFolder@@UEAA@XZ @ 0x1802834F0
 * Callers:
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x1802836F0 (--_GCAppInstanceFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x180283460 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

void __fastcall CAppInstanceFolder::~CAppInstanceFolder(CAppInstanceFolder *this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 8);
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>((_QWORD *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
