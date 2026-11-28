/*
 * XREFs of ?EnumItems@CDynamicStorage@@UEAAJPEAPEAUIEnumShellItems@@@Z @ 0x1803F7760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CDynamicStorageEnum_CreateInstance @ 0x1803F8474 (CDynamicStorageEnum_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::EnumItems(CDynamicStorage *this, struct IEnumShellItems **a2)
{
  int Instance; // ebx

  *a2 = 0LL;
  Instance = CDynamicStorageEnum_CreateInstance((CDynamicStorage *)((char *)this - 8));
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(_QWORD, GUID *, struct IEnumShellItems **))*MEMORY[0])(
                 0LL,
                 &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                 a2);
    (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
  }
  return (unsigned int)Instance;
}
