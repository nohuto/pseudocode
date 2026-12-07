/*
 * XREFs of ?ValidUmpdHsurfAndUnSecure@@YAHPEAUHSURF__@@@Z
 * Callers:
 *     NtGdiEngDeleteSurface
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 */

__int64 __fastcall ValidUmpdHsurfAndUnSecure(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v4, a1);
  v1 = 0;
  if ( v5 && (*(_DWORD *)(v5 + 112) & 0x40000) != 0 )
  {
    v2 = *(_QWORD *)(v5 + 144);
    if ( v2 )
    {
      GrepUnsecureVirtualMemory(v2);
      *(_QWORD *)(v5 + 144) = 0LL;
    }
    v1 = 1;
  }
  SURFREF::~SURFREF((SURFREF *)v4);
  return v1;
}
