/*
 * XREFs of ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x1801415E0
 * Callers:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C830 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CCallbackPropertyBag *__fastcall CCallbackPropertyBag::CCallbackPropertyBag(
        CCallbackPropertyBag *this,
        void (*a2)(__int64, const unsigned __int16 *),
        __int64 a3,
        struct IPropertyBag *a4)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCallbackPropertyBag::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = CDUIViewFrame::s_PropertyWriteCallback;
  *((_QWORD *)this + 4) = a4;
  ((void (__fastcall *)(struct IPropertyBag *, void (*)(__int64, const unsigned __int16 *)))a4->lpVtbl->AddRef)(a4, a2);
  return this;
}
