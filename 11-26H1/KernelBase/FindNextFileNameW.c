/*
 * XREFs of FindNextFileNameW @ 0x1800E17B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     FindParent @ 0x1800E1938 (FindParent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileNameW(HANDLE hFindStream, LPDWORD StringLength, PWSTR LinkName)
{
  char *v5; // rsi
  unsigned int *v6; // r14
  NTSTATUS Parent; // eax
  NTSTATUS v8; // ebx
  __int64 v9; // r15
  int v10; // ecx
  char v11; // r12
  size_t v12; // r8
  DWORD v13; // eax
  DWORD v14; // ecx
  PVOID P[8]; // [rsp+28h] [rbp-40h] BYREF
  DWORD v18; // [rsp+70h] [rbp+8h]
  DWORD v20; // [rsp+88h] [rbp+20h]

  v5 = 0LL;
  P[0] = 0LL;
  v6 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v6 == (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6)) )
  {
    v8 = -1073741807;
    BaseSetLastNTError(-1073741807);
  }
  else
  {
    Parent = FindParent(*(_QWORD *)hFindStream, *((_QWORD *)v6 + 1), P);
    v8 = Parent;
    if ( Parent < 0 )
    {
      BaseSetLastNTError(Parent);
      v5 = (char *)P[0];
    }
    else
    {
      v5 = (char *)P[0];
      v9 = *(unsigned int *)P[0];
      v10 = 2;
      if ( (_DWORD)v9 == 2 )
      {
        v11 = 1;
        v10 = 1;
      }
      else
      {
        v11 = 0;
      }
      v12 = *(unsigned int *)P[0];
      v13 = v10 + v6[4] + (*(_DWORD *)P[0] >> 1);
      v18 = v13;
      v14 = *StringLength;
      v20 = v14;
      v8 = *StringLength < v13 ? 0x80000005 : 0;
      *StringLength = v13;
      if ( v13 <= v14 )
      {
        memcpy_0(LinkName, v5 + 4, v12);
        if ( !v11 )
        {
          *(PWSTR)((char *)LinkName + v9) = 92;
          LODWORD(v9) = v9 + 2;
        }
        memcpy_0((char *)LinkName + (unsigned int)v9, v6 + 5, 2LL * v6[4]);
        *(WCHAR *)((char *)&LinkName[v6[4]] + (unsigned int)v9) = 0;
        v13 = v18;
        v14 = v20;
      }
      if ( v13 > v14 )
      {
        BaseSetLastNTError(v8);
      }
      else if ( *v6 )
      {
        *((_QWORD *)hFindStream + 2) += *v6;
      }
      else
      {
        *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
      }
    }
  }
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return v8 >= 0;
}
