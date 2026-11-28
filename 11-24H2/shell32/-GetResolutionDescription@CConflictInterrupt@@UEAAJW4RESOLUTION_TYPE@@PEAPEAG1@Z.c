/*
 * XREFs of ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z @ 0x1801C9520
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z @ 0x180221DF0 (-GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CConflictInterrupt::GetResolutionDescription(CConflictInterrupt *a1, int a2, char *a3, char *a4)
{
  __int64 result; // rax
  int v9; // ebx
  __int64 v10; // r8
  char v11; // bl
  char v12; // r14
  unsigned int v13; // ebp
  _DWORD *v14; // rdi
  unsigned int v15; // edx
  unsigned int v16; // edx
  int v17; // [rsp+20h] [rbp-38h]
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)a4 = 0LL;
  v18 = 0;
  result = CConflictInterrupt::GetConflictCount(a1, &v18);
  v9 = *((_DWORD *)a1 + 7);
  v10 = (v9 & 0xC00u) - 1024;
  if ( (v10 & 0xFFFFF7FF) != 0 )
    v11 = v18 == 1;
  else
    v11 = (v9 & 0x100) == 0;
  if ( (int)result >= 0 )
  {
    v12 = 0;
    v13 = 0;
    v14 = &unk_18066CE04;
    do
    {
      if ( v12 )
        break;
      if ( *(v14 - 1) == a2 && *(_BYTE *)v14 == v11 )
      {
        v12 = 1;
        if ( *((_DWORD *)a1 + 9) == 2 )
          v15 = v14[1];
        else
          v15 = v14[2];
        result = TResourceStringAllocCopyEx<unsigned short *>(
                   g_hinst,
                   v15,
                   v10,
                   (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                   v17,
                   a3);
      }
      ++v13;
      v14 += 4;
    }
    while ( v13 < 0xC );
    if ( (int)result >= 0 )
    {
      if ( a2 == 5 )
      {
        v16 = 16955;
      }
      else
      {
        if ( a2 != 4 )
          return result;
        v16 = (*((_DWORD *)a1 + 7) & 0x1000 | 0x423E000u) >> 12;
      }
      return TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               v16,
               v10,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
               v17,
               a4);
    }
  }
  return result;
}
