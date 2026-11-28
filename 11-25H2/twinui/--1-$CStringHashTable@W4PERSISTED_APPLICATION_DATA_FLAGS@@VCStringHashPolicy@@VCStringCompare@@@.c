/*
 * XREFs of ??1?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1801C0CF4
 * Callers:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ @ 0x1801C0D74 (--1CDataPersistence@DataPersistence@@UEAA@XZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800D4194 (-RemoveAll@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@PEAX@.c)
 *     ??$s_EnumAdaptor@V_lambda_a26d87c5bec86ab17bade1aa63613316_@@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a26d87c5bec86ab17bade1aa63613316_@@AEBQEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801C0CD0 (--$s_EnumAdaptor@V_lambda_a26d87c5bec86ab17bade1aa63613316_@@@-$CSimpleHashTable@PEBGW4PERSISTED.c)
 */

HLOCAL __fastcall CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::~CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>(
        __int64 a1)
{
  bool v1; // zf
  int v3; // edx
  __int64 v4; // rdi
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF
  char *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16) == 0LL;
  v8 = &v7;
  v7 = 0;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 4) )
        break;
      v5 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a26d87c5bec86ab17bade1aa63613316_>(
               (__int64)&v8,
               (LPVOID *)(v5 + 8 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  return CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
