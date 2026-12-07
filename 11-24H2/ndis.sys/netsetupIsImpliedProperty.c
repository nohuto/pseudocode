/*
 * XREFs of netsetupIsImpliedProperty
 * Callers:
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadGuid@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAU_GUID@@@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadStringArray@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?ReadUint64@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_K@Z
 * Callees:
 *     <none>
 */

char __fastcall netsetupIsImpliedProperty(__int64 a1)
{
  _QWORD *i; // rax
  __int64 v3; // rdx

  for ( i = &unk_1400FB040; ; i = (_QWORD *)((char *)i + 20) )
  {
    if ( i == (_QWORD *)&unk_1400FB89C )
    {
      return 0;
    }
    if ( *((_DWORD *)i + 4) == *(_DWORD *)(a1 + 16) )
    {
      v3 = *i - *(_QWORD *)a1;
      if ( *i == *(_QWORD *)a1 )
      {
        v3 = i[1] - *(_QWORD *)(a1 + 8);
      }
      if ( !v3 )
      {
        break;
      }
    }
  }
  return 1;
}
