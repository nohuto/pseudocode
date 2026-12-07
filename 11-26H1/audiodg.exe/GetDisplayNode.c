/*
 * XREFs of ?GetDisplayNode@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@PEAVCProcessNode@@PEAPEAVCDisplayNode@@@Z
 * Callers:
 *     ?DumpDeviceGraph@@YAJPEBVCPipeInstance@@AEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAV?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@3@2@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCDisplayNode@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCDisplayNode@@@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDisplayNode(struct ATL::CAtlPlex **a1, __int64 a2, CDisplayNode **a3)
{
  CDisplayNode **v3; // r14
  struct ATL::CAtlPlex *v6; // rax
  CDisplayNode **Next; // rax
  CDisplayNode *v8; // rdx
  unsigned int v9; // esi
  CDisplayNode *v10; // rax
  CDisplayNode *v11; // rdi
  __int64 result; // rax
  ATL::CAtlException *v13; // rbx
  ATL::CAtlException *v14; // [rsp+20h] [rbp-38h] BYREF
  struct ATL::CAtlPlex *i; // [rsp+60h] [rbp+8h] BYREF
  CDisplayNode **v16; // [rsp+70h] [rbp+18h]
  CDisplayNode *v17; // [rsp+78h] [rbp+20h]

  v16 = a3;
  v3 = a3;
  v6 = *a1;
  for ( i = *a1; ; v6 = i )
  {
    if ( !v6 )
    {
      *v3 = 0LL;
      goto LABEL_8;
    }
    Next = (CDisplayNode **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext((__int64)a1, (_QWORD **)&i);
    v8 = *Next;
    if ( *(_QWORD *)*Next == a2 )
    {
      break;
    }
  }
  v9 = 0;
  *v3 = v8;
  if ( v8 )
  {
    goto LABEL_16;
  }
LABEL_8:
  v10 = (CDisplayNode *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  i = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = a2;
    *((_QWORD *)v10 + 1) = 0LL;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_DWORD *)v10 + 12) = 10;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 8) = 0LL;
    *((_QWORD *)v10 + 9) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    *((_QWORD *)v10 + 11) = 0LL;
    *((_DWORD *)v10 + 24) = 10;
  }
  else
  {
    v11 = 0LL;
  }
  try
  {
    v17 = v11;
    i = v11;
    v9 = 0;
    ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::AddHead(a1, &i);
  }
  catch ( ATL::CAtlException *v14 )
  {
    v13 = v14;
    if ( *(_DWORD *)v14 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(i) = *(_DWORD *)v13;
    v9 = (unsigned int)i;
    if ( (int)i >= 0 )
    {
      v3 = v16;
      v11 = v17;
      goto LABEL_15;
    }
    if ( v17 )
    {
      CDisplayNode::`scalar deleting destructor'(v17);
    }
LABEL_16:
    result = v9;
  }
LABEL_15:
  *v3 = v11;
  goto LABEL_16;
}
