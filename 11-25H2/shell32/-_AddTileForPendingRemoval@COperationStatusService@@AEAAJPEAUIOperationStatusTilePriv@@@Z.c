/*
 * XREFs of ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x18021F7E0
 * Callers:
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x18005844C (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18005A2B8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18017F22C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x18018E47C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::_AddTileForPendingRemoval(
        COperationStatusService *this,
        struct IUnknown *a2)
{
  int v4; // edi
  int v5; // esi
  __int64 v6; // rbp
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = -2147467259;
  v5 = *((_DWORD *)this + 46) - 1;
  if ( v5 < 0 )
  {
    v7 = (_QWORD *)((char *)this + 176);
LABEL_10:
    ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v13, (__int64)a2);
    v4 = 0;
    v9 = v7[1];
    if ( v9 != v7[3]
      || (v4 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)v7,
                 v9 + 1),
          v4 >= 0) )
    {
      v10 = v7[1];
      v7[1] = v10 + 1;
      v11 = (__int64 *)(*v7 + 8 * v10);
      if ( v11 )
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v11, &v13);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  }
  else
  {
    v6 = 8LL * v5;
    while ( v4 < 0 )
    {
      v7 = (_QWORD *)((char *)this + 176);
      v8 = *((_QWORD *)this + 22);
      if ( !*(_QWORD *)(v8 + v6) )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)(v8 + 8LL * v5), a2);
        v4 = 0;
      }
      v6 -= 8LL;
      if ( --v5 < 0 )
      {
        if ( v4 < 0 )
          goto LABEL_10;
        return (unsigned int)v4;
      }
    }
  }
  return (unsigned int)v4;
}
