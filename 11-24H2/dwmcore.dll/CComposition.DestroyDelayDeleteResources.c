/*
 * XREFs of ?DestroyDelayDeleteResources@CComposition@@QEAAXXZ
 * Callers:
 *     ?OnShutdown@CComposition@@QEAAXXZ
 * Callees:
 *     ??_ECRectangleGeometry@@UEAAPEAXI@Z
 *     ??_ECVisualTree@@UEAAPEAXI@Z
 *     ??_GCSurfaceBrush@@MEAAPEAXI@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::DestroyDelayDeleteResources(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  const char *v3; // r9
  CSurfaceBrush *v4; // rcx
  __int64 v5; // rax
  void (__fastcall *v6)(CSurfaceBrush *, __int64); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this + 144;
  EnterCriticalSection(this + 144);
  while ( 1 )
  {
    v4 = *(CSurfaceBrush **)&this[145].LockCount;
    if ( !v4 )
    {
      break;
    }
    v5 = *((_QWORD *)v4 + 8);
    *(_QWORD *)&this[145].LockCount = v5;
    if ( !v5 )
    {
      this[145].OwningThread = 0LL;
    }
    if ( *((_DWORD *)v4 + 2) != -1 )
    {
      this[145].LockSemaphore = v4;
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        90LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
        v3);
    }
    v6 = *(void (__fastcall **)(CSurfaceBrush *, __int64))(*(_QWORD *)v4 + 32LL);
    if ( (char *)v6 == (char *)CSurfaceBrush::`scalar deleting destructor' )
    {
      CSurfaceBrush::`scalar deleting destructor'(v4, 1);
    }
    else if ( (char *)v6 == (char *)CRectangleGeometry::`vector deleting destructor' )
    {
      CRectangleGeometry::`vector deleting destructor'((struct CResource **)v4, 1);
    }
    else if ( (char *)v6 == (char *)CVisualTree::`vector deleting destructor' )
    {
      CVisualTree::`vector deleting destructor'(v4, 1);
    }
    else
    {
      v6(v4, 1LL);
    }
  }
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
