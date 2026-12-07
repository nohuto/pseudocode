/*
 * XREFs of ?AtlComModuleRegisterClassObjects@ATL@@YAJPEAU_ATL_COM_MODULE70@1@KK@Z
 * Callers:
 *     ?PreMessageLoop@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 * Callees:
 *     ?RegisterClassObject@_ATL_OBJMAP_ENTRY30@ATL@@QEAAJKK@Z
 */

__int64 __fastcall ATL::AtlComModuleRegisterClassObjects(struct ATL::_ATL_COM_MODULE70 *a1, __int64 a2, DWORD a3)
{
  ATL::_ATL_OBJMAP_ENTRY30 **v3; // rbx
  unsigned __int64 v5; // rdx
  __int64 result; // rax

  v3 = (ATL::_ATL_OBJMAP_ENTRY30 **)off_1400E54C0;
  v5 = *(_QWORD *)&off_1400E54C8;
  result = 1LL;
  while ( (unsigned __int64)v3 < v5 && (int)result >= 0 )
  {
    if ( *v3 )
    {
      result = (__int64)ATL::_ATL_OBJMAP_ENTRY30::RegisterClassObject(*v3, v5, a3);
      v5 = *(_QWORD *)&off_1400E54C8;
    }
    ++v3;
  }
  return result;
}
