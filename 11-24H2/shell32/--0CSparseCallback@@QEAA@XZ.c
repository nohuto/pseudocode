/*
 * XREFs of ??0CSparseCallback@@QEAA@XZ @ 0x1800737F0
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800736F4 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CSparseCallback *__fastcall CSparseCallback::CSparseCallback(CSparseCallback *this)
{
  CSparseCallback *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
  *((_QWORD *)this + 1) = &CSparseCallback::`vftable'{for `IPersistStream'};
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
