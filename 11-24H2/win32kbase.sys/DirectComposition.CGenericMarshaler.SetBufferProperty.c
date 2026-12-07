/*
 * XREFs of ?SetBufferProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@I@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetBufferProperty(
        DirectComposition::CGenericMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        const void *a4,
        size_t Size,
        bool *a6)
{
  __int64 v9; // r8
  char **v10; // rbx
  size_t v11; // rsi
  __int64 v12; // rdi
  __int64 v14; // rax
  __int64 v15; // r8
  char v16; // r9
  bool *v17; // rax
  char **v18; // [rsp+50h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty((__int64)this, &v18, a3);
  v10 = v18;
  v11 = Size;
  if ( v18 != (char **)(*((_QWORD *)this + 7) + 8LL * *((_QWORD *)this + 8)) )
  {
    v12 = (__int64)*v18;
    if ( (*v18)[4] != 5 )
    {
      v12 = 0LL;
    }
    if ( !v12 )
    {
      return 3221225485LL;
    }
    if ( *(_QWORD *)(v12 + 8) >= Size )
    {
      goto LABEL_12;
    }
  }
  if ( Size + 24 < Size )
  {
    return 3221225506LL;
  }
  LOBYTE(v9) = 1;
  v14 = DirectComposition::Memory::AllocateAndClear_0(Size + 24, 1885815620LL, v9);
  v12 = v14;
  if ( v14 )
  {
    *(_DWORD *)v14 = a3;
    *(_WORD *)(v14 + 4) = 5;
    *(_QWORD *)(v14 + 8) = v11;
    *(_QWORD *)(v14 + 16) = 0LL;
    if ( v10 != (char **)(*((_QWORD *)this + 7) + 8LL * *((_QWORD *)this + 8)) )
    {
      GreDeleteFastMutex(*v10);
      *v10 = (char *)v12;
LABEL_12:
      memmove((void *)(v12 + 24), a4, v11);
      v17 = a6;
      *(_QWORD *)(v12 + 16) = v11;
      *(_BYTE *)(v12 + 5) = 1;
      *v17 = 1;
      return 0LL;
    }
    if ( DirectComposition::CGenericPropertyList::push_back(
           (DirectComposition::CGenericMarshaler *)((char *)this + 56),
           (struct DirectComposition::CGenericProperty *)v14,
           v15,
           v16) )
    {
      goto LABEL_12;
    }
    GreDeleteFastMutex((char *)v12);
  }
  return 3221225495LL;
}
