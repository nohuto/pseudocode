/*
 * XREFs of ?_AddApplicationData@CApplicationManager@@AEAAJPEBGAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBG_KKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$CreateRefCountedObj@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@XZ
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@PEAV234@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@PEAV234@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_AddApplicationData(__int64 a1, const WCHAR *a2, _QWORD *a3, _QWORD *a4)
{
  int updated; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  void *v13; // r8
  __int64 *RefCounted; // rax
  LPWSTR v15; // rcx
  __int64 v16; // rdx
  int v17; // edi
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  LPWSTR ppwsz; // [rsp+30h] [rbp-10h] BYREF
  char v24; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  _QWORD *v26; // [rsp+70h] [rbp+30h] BYREF
  LPCWCH v27; // [rsp+78h] [rbp+38h] BYREF

  v27 = a2;
  updated = CSimpleHashTable<unsigned __int64,Microsoft::WRL::ComPtr<CRefCountedObject<PER_APPLICATION_DATA>>,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 1000,
              (__int64)a2,
              a3,
              a4);
  v8 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8470LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)updated);
    return v8;
  }
  v9 = 0LL;
  v26 = 0LL;
  v10 = a1 + 1024;
  v11 = *(_QWORD *)(a1 + 1040);
  if ( v11
    && (v12 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                v11,
                *(_DWORD *)(a1 + 1028),
                &v27),
        *(_DWORD *)v12 == 1) )
  {
    v19 = *(_QWORD **)(v12 + 16);
    if ( v19 )
    {
      (*(void (__fastcall **)(_QWORD))(*v19 + 8LL))(*(_QWORD *)(v12 + 16));
      v9 = v19;
      v26 = v19;
    }
  }
  else
  {
    RefCounted = CreateRefCountedObj<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>,>((__int64 *)&ppwsz);
    v9 = 0LL;
    if ( &v24 != (char *)RefCounted )
    {
      v9 = (_QWORD *)*RefCounted;
      *RefCounted = 0LL;
    }
    v26 = v9;
    v15 = ppwsz;
    if ( ppwsz )
    {
      ppwsz = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ppwsz = 0LL;
    v17 = SHStrDupW(a2, &ppwsz);
    if ( v17 >= 0 )
    {
      v17 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              v10,
              v16,
              (LPCWCH *)&ppwsz,
              &v26);
      if ( v17 < 0 )
      {
        CoTaskMemFree(ppwsz);
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8476LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
          (const char *)(unsigned int)v17);
        if ( v9 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
        }
        return (unsigned int)v17;
      }
    }
    if ( v17 < 0 )
    {
      goto LABEL_10;
    }
  }
  v17 = 0;
  v20 = v9[2];
  if ( v20 == v9[4] )
  {
    v17 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
            (__int64)(v9 + 1),
            v20 + 1,
            v13);
    if ( v17 < 0 )
    {
      goto LABEL_18;
    }
  }
  v21 = v9[2];
  v9[2] = v21 + 1;
  v22 = (_QWORD *)(v9[1] + 8 * v21);
  if ( v22 )
  {
    *v22 = *a3;
LABEL_18:
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8479LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v17);
      if ( v9 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
      }
      return (unsigned int)v17;
    }
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  return 0LL;
}
