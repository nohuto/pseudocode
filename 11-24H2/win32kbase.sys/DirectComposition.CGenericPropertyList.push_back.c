/*
 * XREFs of ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 * Callers:
 *     ??$SetSimpleProperty@VCCallbackIdProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJIIPEA_N@Z
 *     ??$SetSimpleProperty@VCFloatProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJIMPEA_N@Z
 *     ??$SetSimpleProperty@VCHandleProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJIPEAXPEA_N@Z
 *     ??$SetSimpleProperty@VCIntegerProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJI_JPEA_N@Z
 *     ?SetBufferProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetReferenceProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     DirectComposition::Memory::Allocate_0
 *     GreDeleteFastMutex
 *     memmove
 */

bool __fastcall DirectComposition::CGenericPropertyList::push_back(
        DirectComposition::CGenericPropertyList *this,
        struct DirectComposition::CGenericProperty *a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rax
  _QWORD *v5; // rdi
  __int64 v8; // rsi
  PVOID v9; // rax
  PVOID v10; // rbp
  _QWORD *v11; // rdx

  v4 = *((_QWORD *)this + 2);
  v5 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) != v4 )
  {
    v11 = (_QWORD *)((char *)this + 8);
LABEL_10:
    *(_QWORD *)(*(_QWORD *)this + 8LL * *v5) = a2;
    LOBYTE(v9) = 1;
    ++*v11;
    return (char)v9;
  }
  v8 = 4LL;
  if ( v4 )
  {
    v8 = 2 * v4;
  }
  v9 = DirectComposition::Memory::Allocate_0(8 * v8, 1885815620LL, a3, a4);
  v10 = v9;
  if ( v9 )
  {
    if ( *(_QWORD *)this )
    {
      memmove(v9, *(const void **)this, 8LL * *v5);
      GreDeleteFastMutex(*(char **)this);
    }
    *(_QWORD *)this = v10;
    v11 = (_QWORD *)((char *)this + 8);
    *((_QWORD *)this + 2) = v8;
    goto LABEL_10;
  }
  return (char)v9;
}
