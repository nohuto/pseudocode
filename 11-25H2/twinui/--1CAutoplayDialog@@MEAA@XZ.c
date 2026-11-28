/*
 * XREFs of ??1CAutoplayDialog@@MEAA@XZ @ 0x1800BA894
 * Callers:
 *     ??_ECAutoplayDialog@@MEAAPEAXI@Z @ 0x18016CFF0 (--_ECAutoplayDialog@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoplayDialog::~CAutoplayDialog(CAutoplayDialog *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &CAutoplayDialog::`vftable';
  v2 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (void *)*((_QWORD *)this + 45);
  if ( v4 )
    CloseHandle(v4);
  v5 = (void *)*((_QWORD *)this + 46);
  if ( v5 )
    CloseHandle(v5);
  CoTaskMemFree(*((LPVOID *)this + 42));
  CoTaskMemFree(*((LPVOID *)this + 43));
  CoTaskMemFree(*((LPVOID *)this + 54));
  CoTaskMemFree(*((LPVOID *)this + 55));
  CoTaskMemFree(*((LPVOID *)this + 57));
  v6 = *((_QWORD *)this + 47);
  if ( v6 )
  {
    *((_QWORD *)this + 47) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(this);
}
