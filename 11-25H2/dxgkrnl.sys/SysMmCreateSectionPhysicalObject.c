/*
 * XREFs of ?SysMmCreateSectionPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKPEAU_OBJECT_ATTRIBUTES@@KPEAXW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callers:
 *     DxgkCreatePhysicalMemoryObjectCB
 *     SysMmTestCreateSectionPhysicalObject
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmCreatePhysicalObject
 */

__int64 __fastcall SysMmCreateSectionPhysicalObject(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  __int64 result; // rax
  int v14; // ebp
  __int64 v15; // rdi
  __int64 v16; // rbx
  int Section; // eax
  _QWORD *v18; // r15
  int PhysicalObject; // r14d
  _QWORD *v20; // r12
  __int64 v21; // [rsp+20h] [rbp-68h]
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+50h] [rbp-38h] BYREF
  PVOID v24; // [rsp+58h] [rbp-30h] BYREF
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF

  if ( (a2 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(3LL, a2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1595;
    return result;
  }
  Object = 0LL;
  v14 = a7;
  v15 = 0x8000000LL;
  if ( a7 )
  {
    v16 = a5;
    if ( a7 == 2 )
    {
      LODWORD(v16) = a5 | 0x400;
      v15 = 1207959552LL;
    }
  }
  else
  {
    v16 = a5;
    LODWORD(v16) = a5 | 0x200;
    v15 = 402653184LL;
  }
  LODWORD(v22) = v15;
  LODWORD(v21) = v16;
  v23 = a2;
  Section = MmCreateSection((__int64)&Object, a3, a4, (__int64)&v23, v21, v22, a6, 0LL);
  v18 = (_QWORD *)a11;
  PhysicalObject = Section;
  v20 = (_QWORD *)a10;
  if ( Section >= 0 )
  {
    v24 = Object;
    PhysicalObject = SmmCreatePhysicalObject(
                       a1,
                       1,
                       a2,
                       (__int64 *)&v24,
                       v14,
                       0,
                       a8,
                       a9,
                       (ULONG_PTR **)a10,
                       (ULONG_PTR **)a11);
    if ( PhysicalObject >= 0 )
    {
      return 0LL;
    }
  }
  else
  {
    _InterlockedIncrement(&dword_14016D7BC);
    WdLogSingleEntry3(6LL, a2, v15, v16);
    WdLogGlobalForLineNumber = 1636;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create section object from MmCreateSection, Size=%I64u, Attributes=%u, PageProtection=%u",
      a2,
      v15,
      v16,
      0LL,
      0LL);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  *v20 = 0LL;
  result = (unsigned int)PhysicalObject;
  *v18 = 0LL;
  return result;
}
