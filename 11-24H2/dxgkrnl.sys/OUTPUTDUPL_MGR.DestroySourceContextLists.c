/*
 * XREFs of ?DestroySourceContextLists@OUTPUTDUPL_MGR@@AEAAXXZ
 * Callers:
 *     ??1OUTPUTDUPL_MGR@@QEAA@XZ
 *     ?ReconfigureNumSources@OUTPUTDUPL_MGR@@QEAAJI@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GAUTOEXPANDALLOCATION@@QEAAPEAXI@Z
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall OUTPUTDUPL_MGR::DestroySourceContextLists(OUTPUTDUPL_MGR *this, __int64 a2, __int64 a3)
{
  __int64 i; // rbp
  __int64 v5; // rsi
  AUTOEXPANDALLOCATION *v6; // rcx
  __int64 j; // r14
  OUTPUTDUPL_CONTEXT *v8; // rcx
  char *v9; // rcx
  char *v10; // rbx

  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 19); i = (unsigned int)(i + 1) )
    {
      v5 = *((_QWORD *)this + 2);
      v6 = *(AUTOEXPANDALLOCATION **)(v5 + 72 * i + 56);
      if ( v6 )
      {
        AUTOEXPANDALLOCATION::`scalar deleting destructor'(v6);
        *(_QWORD *)(v5 + 72 * i + 56) = 0LL;
      }
      if ( *(_QWORD *)(v5 + 72 * i + 48) )
      {
        for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 2); j = (unsigned int)(j + 1) )
        {
          v8 = *(OUTPUTDUPL_CONTEXT **)(*(_QWORD *)(v5 + 72 * i + 48) + 8 * j);
          if ( v8 )
          {
            OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(v8, a2, a3);
            *(_QWORD *)(*(_QWORD *)(v5 + 72 * i + 48) + 8 * j) = 0LL;
          }
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*(void **)(v5 + 72 * i + 48));
        *(_QWORD *)(v5 + 72 * i + 48) = 0LL;
      }
    }
    v9 = (char *)*((_QWORD *)this + 2);
    if ( v9 )
    {
      v10 = v9 - 8;
      `vector destructor iterator'(
        v9,
        72LL,
        *((_QWORD *)v9 - 1),
        (void (__fastcall *)(char *))_OUTPUTDUPL_CONTEXTLIST::~_OUTPUTDUPL_CONTEXTLIST);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
    }
    *((_QWORD *)this + 2) = 0LL;
    *((_DWORD *)this + 19) = 0;
  }
}
