/*
 * XREFs of ??0CFDFolderNotifySourceWrapper@@QEAA@XZ @ 0x1803A2DF8
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044DB20 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CFDFolderNotifySourceWrapper *__fastcall CFDFolderNotifySourceWrapper::CFDFolderNotifySourceWrapper(
        CFDFolderNotifySourceWrapper *this)
{
  CFDFolderNotifySourceWrapper *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
