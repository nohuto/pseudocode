/*
 * XREFs of CreateGlobalAtomTable
 * Callers:
 *     ?GetJobProcessAtomTable@Win32JobObject@@YA_NPEAPEAX@Z
 * Callees:
 *     ??$invoke@P6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@wistd@@YA_J$$QEAP6A_JPEAX@ZAEAPEAU_FILE_OBJECT@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?RtlDestroyAtomTable@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     Feature_1544962363__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CreateGlobalAtomTable(PRTL_ATOM_TABLE *AtomTable)
{
  PRTL_ATOM_TABLE *v2; // rbx
  struct _RTL_ATOM_TABLE *v3; // rax
  NTSTATUS v4; // esi
  unsigned int v5; // r15d
  PWSTR *v6; // r14
  NTSTATUS (__stdcall *v8)(PRTL_ATOM_TABLE); // [rsp+20h] [rbp-10h] BYREF
  USHORT Atom; // [rsp+78h] [rbp+48h] BYREF
  struct _RTL_ATOM_TABLE *v10; // [rsp+80h] [rbp+50h] BYREF
  struct _RTL_ATOM_TABLE *v11; // [rsp+88h] [rbp+58h] BYREF

  v10 = 0LL;
  if ( (unsigned int)Feature_1544962363__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = v10;
    *AtomTable = 0LL;
    if ( v3 )
    {
      v11 = v3;
      v8 = RtlDestroyAtomTable;
      wistd::invoke<__int64 (*)(void *),_FILE_OBJECT * &>((__int64 (__fastcall **)(_QWORD))&v8, &v11);
    }
    v10 = 0LL;
    v2 = &v10;
  }
  else
  {
    v2 = AtomTable;
  }
  Atom = 0;
  v4 = RtlCreateAtomTable(0, v2);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = off_140269360;
    while ( 1 )
    {
      v4 = RtlAddAtomToAtomTable(*v2, *v6, &Atom);
      if ( v4 < 0 )
      {
        break;
      }
      ++v5;
      ++v6;
      v4 = RtlPinAtomInAtomTable(*v2, Atom);
      if ( v5 >= 0x19 )
      {
        if ( (unsigned int)Feature_1544962363__private_IsEnabledDeviceUsageNoInline() && v4 >= 0 )
        {
          *AtomTable = v10;
          v10 = 0LL;
        }
        goto LABEL_15;
      }
    }
    if ( !(unsigned int)Feature_1544962363__private_IsEnabledDeviceUsageNoInline() )
    {
      RtlDestroyAtomTable(*v2);
    }
  }
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long RtlDestroyAtomTable(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long RtlDestroyAtomTable(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&v10);
  return (unsigned int)v4;
}
