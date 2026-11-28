/*
 * XREFs of FindNextFileNameW @ 0x1800C7380
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     FindParent @ 0x1800C751C (FindParent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

BOOL __stdcall FindNextFileNameW(HANDLE hFindStream, LPDWORD StringLength, PWSTR LinkName)
{
  BOOL v5; // edi
  char *v6; // r14
  unsigned int *v7; // r15
  NTSTATUS Parent; // eax
  int v9; // ebx
  size_t v10; // rbx
  char v11; // r13
  int v12; // ecx
  DWORD v13; // eax
  DWORD v14; // ecx
  NTSTATUS v15; // r12d
  PVOID P[8]; // [rsp+28h] [rbp-40h] BYREF
  DWORD v18; // [rsp+70h] [rbp+8h]
  DWORD v21; // [rsp+88h] [rbp+20h]

  v5 = 0;
  v6 = 0LL;
  P[0] = 0LL;
  v7 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v7 == (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6)) )
  {
    v9 = -1073741807;
    BaseSetLastNTError(-1073741807);
  }
  else
  {
    Parent = FindParent(*(_QWORD *)hFindStream, *((_QWORD *)v7 + 1), P);
    v9 = Parent;
    if ( Parent < 0 )
    {
      BaseSetLastNTError(Parent);
      v6 = (char *)P[0];
    }
    else
    {
      v6 = (char *)P[0];
      v10 = *(unsigned int *)P[0];
      if ( (_DWORD)v10 == 2 )
      {
        v11 = 1;
        v12 = 1;
      }
      else
      {
        v11 = 0;
        v12 = 2;
      }
      v13 = v12 + v7[4] + ((unsigned int)v10 >> 1);
      v18 = v13;
      v14 = *StringLength;
      v21 = v14;
      v15 = *StringLength < v13 ? 0x80000005 : 0;
      *StringLength = v13;
      if ( v13 <= v14 )
      {
        memcpy_0(LinkName, v6 + 4, v10);
        if ( !v11 )
        {
          *(PWSTR)((char *)LinkName + v10) = 92;
          LODWORD(v10) = v10 + 2;
        }
        memcpy_0((char *)LinkName + (unsigned int)v10, v7 + 5, 2LL * v7[4]);
        *(WCHAR *)((char *)&LinkName[v7[4]] + (unsigned int)v10) = 0;
        v13 = v18;
        v14 = v21;
      }
      v9 = v15;
      if ( v13 > v14 )
      {
        BaseSetLastNTError(v15);
      }
      else if ( *v7 )
      {
        *((_QWORD *)hFindStream + 2) += *v7;
      }
      else
      {
        *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
      }
    }
  }
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  LOBYTE(v5) = v9 >= 0;
  return v5;
}
