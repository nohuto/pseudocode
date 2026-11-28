/*
 * XREFs of ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400A69C8
 * Callers:
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A6AEC (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall PackEASLockoutData(PSID *a1, unsigned int a2, unsigned __int8 **a3, unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v5; // rbp
  DWORD v6; // r12d
  unsigned int v7; // esi
  unsigned int i; // ebx
  unsigned int v11; // ecx
  HANDLE ProcessHeap; // rax
  unsigned __int8 *v13; // r15
  PSID *v14; // r14
  int v15; // ecx
  __int64 v16; // rax
  DWORD v17; // r12d
  DWORD LengthSid; // ebx

  v4 = 0;
  v5 = a2;
  v6 = 0;
  *a3 = 0LL;
  v7 = 0;
  *a4 = 0;
  for ( i = 0; i < (unsigned int)v5; ++i )
  {
    if ( LODWORD(a1[2 * i]) )
    {
      v11 = v7 + GetLengthSid(a1[2 * i + 1]) + 4;
      if ( v11 < v7 )
        return 534;
      v7 = v11;
    }
  }
  if ( v7 )
  {
    ProcessHeap = GetProcessHeap();
    v13 = (unsigned __int8 *)HeapAlloc(ProcessHeap, 8u, v7);
    if ( v13 )
    {
      if ( (_DWORD)v5 )
      {
        v14 = a1 + 1;
        do
        {
          v15 = *((_DWORD *)v14 - 2);
          if ( v15 )
          {
            v16 = v6;
            v17 = v6 + 4;
            *(_DWORD *)&v13[v16] = v15;
            LengthSid = GetLengthSid(*v14);
            memcpy_0(&v13[v17], *v14, LengthSid);
            v6 = LengthSid + v17;
          }
          v14 += 2;
          --v5;
        }
        while ( v5 );
      }
      *a4 = v7;
      *a3 = v13;
    }
    else
    {
      return 14;
    }
  }
  return v4;
}
