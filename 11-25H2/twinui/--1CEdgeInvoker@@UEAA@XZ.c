/*
 * XREFs of ??1CEdgeInvoker@@UEAA@XZ @ 0x1801D7E78
 * Callers:
 *     ??1CTitleBarInvoker@@UEAA@XZ @ 0x1801D7EA8 (--1CTitleBarInvoker@@UEAA@XZ.c)
 *     ??_GCEdgeInvoker@@UEAAPEAXI@Z @ 0x1801D7F30 (--_GCEdgeInvoker@@UEAAPEAXI@Z.c)
 *     ??_GCTaskbarInvoker@@UEAAPEAXI@Z @ 0x1801D7F70 (--_GCTaskbarInvoker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1SmartCookie@@QEAA@XZ @ 0x18004E870 (--1SmartCookie@@QEAA@XZ.c)
 */

void __fastcall CEdgeInvoker::~CEdgeInvoker(CEdgeInvoker *this)
{
  SmartCookie::~SmartCookie((CEdgeInvoker *)((char *)this + 128));
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
