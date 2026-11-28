/*
 * XREFs of ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x1803A8720
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803A3620 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CATUtils::IsProcessInATJob(void *a1)
{
  unsigned int v1; // ebx
  BOOL v2; // edi
  HANDLE v3; // rsi
  HANDLE CurrentProcess; // rax
  BOOL Result; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  v7 = HIDWORD(a1);
  v1 = 0;
  Result = 0;
  v2 = 0;
  v3 = OpenJobObjectW(4u, 0, L"WinlogonAccess");
  if ( v3 )
  {
    CurrentProcess = GetCurrentProcess();
    v2 = IsProcessInJob(CurrentProcess, v3, &Result);
    CloseHandle(v3);
  }
  if ( Result && v2 )
    return 1;
  return v1;
}
