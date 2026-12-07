/*
 * XREFs of ?GetMemory@CCrossProcessFileObjectBasedCPServerMemory@@UEAAJPEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCrossProcessFileObjectBasedCPServerMemory::GetMemory(
        CCrossProcessFileObjectBasedCPServerMemory *this,
        unsigned int *a2,
        void **a3)
{
  void *v5; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  void *v10; // rdx
  const char *v11; // r9
  int v12; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  __int128 OutBuffer; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = (void *)*((_QWORD *)this + 2);
  if ( (((unsigned __int64)v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v7 = -2147467261;
    v8 = 41LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\crossprocessfileobjectbasedcpservermemory.cpp",
      (const char *)v7);
    return v7;
  }
  if ( !*((_DWORD *)this + 6) )
  {
    v7 = -2147467259;
    v8 = 44LL;
    goto LABEL_3;
  }
  v10 = (void *)*((_QWORD *)this + 4);
  if ( !v10 )
  {
    BytesReturned = 0;
    OutBuffer = 0LL;
    if ( !DeviceIoControl(v5, 0x22000Cu, 0LL, 0, &OutBuffer, 0x10u, &BytesReturned, 0LL) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x32,
               (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\crossprocessfileobjectbasedcpservermemory.cpp",
               v11);
    }
    v10 = (void *)OutBuffer;
    v12 = DWORD2(OutBuffer);
    *((_QWORD *)this + 4) = OutBuffer;
    if ( *((_DWORD *)this + 6) != v12 )
    {
      v7 = -2147418113;
      v8 = 54LL;
      goto LABEL_3;
    }
  }
  *a3 = v10;
  *a2 = *((_DWORD *)this + 6);
  return 0LL;
}
