/*
 * XREFs of ??0CPoolBufferResource@@IEAA@PEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAU_KEVENT@@PEAVCFlipPropertySet@@@Z
 * Callers:
 *     ?Create@CPoolBufferResource@@SAJPEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@PEAPEAVCPoolBufferResourceState@@@Z
 * Callees:
 *     ??0CFlipResource@@QEAA@_KPEAVCFlipPropertySet@@@Z
 */

CPoolBufferResource *__fastcall CPoolBufferResource::CPoolBufferResource(
        CPoolBufferResource *this,
        struct CFlipManager *a2,
        __int64 a3,
        void *a4,
        const struct _LUID *a5,
        struct _KEVENT *a6,
        struct CFlipPropertySet *a7)
{
  __int64 v10; // rdx

  CFlipResource::CFlipResource(this, a3, a7);
  *((_QWORD *)this + 6) = a2;
  *(_QWORD *)this = &CPoolBufferResource::`vftable';
  *((_QWORD *)this + 8) = a6;
  *((_QWORD *)this + 7) = a4;
  v10 = (__int64)*a5;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 9) = v10;
  *((_QWORD *)this + 11) = _InterlockedIncrement64(&CPoolBufferResource::s_nextUniqueId);
  return this;
}
