/*
 * XREFs of ??_GCPolygonBuilder@@MEAAPEAXI@Z
 * Callers:
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@?$CMILCOMBaseT@UID2D1GeometrySink@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 * Callees:
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCPolygonBuilder@@@Z
 */

CPolygonBuilder *__fastcall CPolygonBuilder::`scalar deleting destructor'(CPolygonBuilder *this, char a2)
{
  struct CPolygonBuilder *v3; // rcx
  CPolygonBuilder *v5; // rdi
  __int64 v6; // rax
  struct CObjectCache *ObjectCache; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v10; // rax

  v3 = (struct CPolygonBuilder *)*((_QWORD *)this + 3);
  v5 = (CPolygonBuilder *)*((_QWORD *)this + 2);
  v6 = (v3 - v5) >> 3;
  if ( v6 )
  {
    v3 = (struct CPolygonBuilder *)((char *)v3 - 8 * v6);
    *((_QWORD *)this + 3) = v3;
  }
  *((_QWORD *)this + 2) = 0LL;
  if ( v5 == (CPolygonBuilder *)((char *)this + 40) )
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 360LL);
    }
    else
    {
      ObjectCache = CThreadContext::GetObjectCache(v3);
      if ( *((_DWORD *)ObjectCache + 1) < *(_DWORD *)ObjectCache )
      {
        *(_QWORD *)this = *((_QWORD *)ObjectCache + 1);
        ++*((_DWORD *)ObjectCache + 1);
        *((_QWORD *)ObjectCache + 1) = this;
      }
      else if ( this )
      {
        v10 = GetProcessHeap();
        HeapFree(v10, 0, this);
      }
    }
  }
  return this;
}
