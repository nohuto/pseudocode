/*
 * XREFs of ??0CFTAssocInfo@@QEAA@XZ
 * Callers:
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z
 *     ?GetAssocInfoFromClassKey@CFTAssocStore@@UEAAJPEAUHKEY__@@PEBGKPEAPEAUIAssocInfo@@@Z
 *     ?GetComplexAssocInfo@CFTAssocStore@@UEAAJPEBGK0KPEAPEAUIAssocInfo@@@Z
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z
 * Callees:
 *     memset_0
 */

CFTAssocInfo *__fastcall CFTAssocInfo::CFTAssocInfo(CFTAssocInfo *this)
{
  CFTAssocInfo *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  memset_0((char *)this + 576, 0, 0x208uLL);
  *((_DWORD *)this + 274) = 0;
  memset_0((char *)this + 1100, 0, 0x208uLL);
  *((_DWORD *)this + 405) = 0;
  result = this;
  *((_DWORD *)this + 406) = 1;
  return result;
}
