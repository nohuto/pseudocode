/*
 * XREFs of ??1CBaseExpression@@MEAA@XZ
 * Callers:
 *     ??1CConditionalExpression@@UEAA@XZ
 *     ??1CExpression@@MEAA@XZ
 *     ??1CInjectionAnimation@@UEAA@XZ
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ??1CNaturalAnimation@@UEAA@XZ
 *     ??1CScrollAnimation@@UEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1CResource@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?Release@?$CMILCOMBaseT@UID2D1GeometrySink@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?Release@?$CMILCOMBaseT@VIUnknownWeakRef@@V1@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBaseExpression::~CBaseExpression(void **this)
{
  CResourceWeakRef *v2; // rcx
  void (*v3)(void); // rax
  void *v4; // rcx
  __int64 i; // rsi
  void *v6; // rcx
  _DWORD *v7; // rax
  _QWORD *v8; // rcx
  void *v9; // rbx
  CPathData *v10; // rcx
  void (*v11)(void); // rax
  HANDLE ProcessHeap; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx

  CBaseExpression::EnsureExpressionIsUnregistered((CBaseExpression *)this);
  v2 = (CResourceWeakRef *)this[24];
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release )
    {
      CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release(v2);
    }
    else
    {
      v3();
    }
    this[24] = 0LL;
  }
  if ( (*((_DWORD *)this[39] + 1) & 0x40000000) != 0 )
  {
    --*(_DWORD *)(*((_QWORD *)this[3] + 108) + 152LL);
  }
  v4 = this[25];
  if ( v4 )
  {
    operator delete(v4);
    this[25] = 0LL;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 66); i = (unsigned int)(i + 1) )
  {
    v13 = *((_QWORD *)this[30] + i);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 208LL))(v13, 0LL);
    v14 = *((_QWORD *)this[30] + i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  *((_DWORD *)this + 66) = 0;
  v6 = this[30];
  if ( v6 != this[31] )
  {
    operator delete(v6);
    this[30] = this[31];
    *((_DWORD *)this + 65) = *((_DWORD *)this + 64);
  }
  v7 = this[39];
  if ( v7 != (_DWORD *)&CSparseStorage::s_defaultEmptyAllocatedStorage )
  {
    if ( v7[1] && *((_BYTE *)v7 + 8) )
    {
      RaiseFailFastException(0LL, 0LL, 0);
    }
    operator delete(this[39]);
  }
  v8 = this[36];
  if ( v8 )
  {
    std::_Deallocate<16,0>(v8, ((_BYTE *)this[38] - (_BYTE *)v8) & 0xFFFFFFFFFFFFFFF0uLL);
    this[36] = 0LL;
    this[37] = 0LL;
    this[38] = 0LL;
  }
  v9 = this[30];
  if ( v9 != this[31] )
  {
    if ( v9 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    this[30] = 0LL;
  }
  v10 = (CPathData *)this[18];
  if ( v10 )
  {
    this[18] = 0LL;
    v11 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
    if ( (char *)v11 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release(v10);
    }
    else
    {
      v11();
    }
  }
  CResource::~CResource((CResource *)this);
}
