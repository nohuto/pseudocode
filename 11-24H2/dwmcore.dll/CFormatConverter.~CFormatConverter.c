/*
 * XREFs of ??1CFormatConverter@@MEAA@XZ
 * Callers:
 *     ??_GCFormatConverter@@MEAAPEAXI@Z
 * Callees:
 *     ??1CScanPipeline@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFormatConverter::~CFormatConverter(CFormatConverter *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CFormatConverter::`vftable';
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  operator delete(*((void **)this + 96));
  CScanPipeline::~CScanPipeline((void **)this + 13);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
