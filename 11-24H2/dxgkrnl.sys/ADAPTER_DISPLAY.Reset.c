/*
 * XREFs of ?Reset@ADAPTER_DISPLAY@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     ?Reset@DXGADAPTER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DmmReset@@YAXPEAX@Z
 *     ?IterateOutputDuplMgrsForRender@@YAJPEAVDXGADAPTER@@P6AJPEAVOUTPUTDUPL_MGR@@PEAX@Z2@Z
 *     ?OpmReset@ADAPTER_DISPLAY@@AEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 *     ?Reset@DISPLAY_SOURCE@@AEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Reset@DXGPROTECTEDSESSION@@QEAAXXZ
 */

__int64 __fastcall ADAPTER_DISPLAY::Reset(DXGADAPTER **this, struct _TDR_RECOVERY_CONTEXT *a2)
{
  unsigned int i; // edi
  struct _TDR_RECOVERY_CONTEXT *v4; // rdx
  DXGADAPTER **j; // rax
  DXGPROTECTEDSESSION *k; // rdi
  DXGADAPTER *v7; // rdi
  unsigned int m; // esi
  _QWORD *v9; // rbx
  __int64 v10; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-18h] BYREF

  DmmReset(this[2]);
  for ( i = 0; i < *((_DWORD *)this + 24); ++i )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(this + 78), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
    DISPLAY_SOURCE::Reset((DXGADAPTER *)((char *)this[16] + 4024 * i), v4);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v12);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
  }
  IterateOutputDuplMgrsForRender(
    this[2],
    (__int64 (__fastcall *)(ADAPTER_DISPLAY **, struct DXGDEVICE *))lambda_8c4f9d5363fac7cd16350590c99b22c5_::_lambda_invoker_cdecl_,
    0LL);
  ADAPTER_DISPLAY::OpmReset((ADAPTER_DISPLAY *)this);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (struct DXGFASTMUTEX *const)(this + 4), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
  for ( j = (DXGADAPTER **)this[10]; j != this + 10 && j; j = (DXGADAPTER **)*j )
  {
    *((_DWORD *)j + 14) = 0;
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(this + 85));
  for ( k = this[91]; k != (DXGPROTECTEDSESSION *)(this + 91) && k; k = *(DXGPROTECTEDSESSION **)k )
  {
    DXGPROTECTEDSESSION::Reset(k);
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(this + 85));
  v7 = this[58];
  if ( v7 )
  {
    for ( m = 0; m < *(_DWORD *)v7; ++m )
    {
      BLTQUEUE::Reset((BLTQUEUE *)(*((_QWORD *)v7 + 1) + 3040LL * m), 0);
    }
  }
  v9 = this + 117;
  v10 = 2LL;
  do
  {
    *(v9 - 1) = 0LL;
    *v9 = 0LL;
    v9 += 10;
    --v10;
  }
  while ( v10 );
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
  return 0LL;
}
