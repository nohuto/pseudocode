/*
 * XREFs of ?IsFrameComponentAvailable@CFilePickerController@@UEAAJAEBU_GUID@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::IsFrameComponentAvailable(
        CFilePickerController *this,
        const struct _GUID *a2,
        int *a3)
{
  int v3; // r9d
  unsigned int v5; // r10d
  _DWORD *v6; // rdx
  int v7; // r11d
  bool v8; // zf
  int v9; // eax
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rcx

  *a3 = 1;
  v3 = -1;
  v5 = 0;
  v6 = &unk_1804CCB20;
  v7 = **((_DWORD **)this + 38);
  do
  {
    v8 = *v6 == v7;
    v9 = v5;
    v6 += 9;
    if ( !v8 )
    {
      v9 = v3;
    }
    ++v5;
    v3 = v9;
  }
  while ( v5 < 3 );
  if ( (*((_BYTE *)this + 1096) || v7 == 3) && v9 != -1 )
  {
    v10 = (_QWORD *)((char *)&unk_1804CCB20 + 32 * v9 + 4 * v9 + 4);
    v11 = v10 + 4;
    while ( v10 != v11 )
    {
      v12 = *v10 - *(_QWORD *)&a2->Data1;
      if ( *v10 == *(_QWORD *)&a2->Data1 )
      {
        v12 = v10[1] - *(_QWORD *)a2->Data4;
      }
      if ( !v12 )
      {
        *a3 = 0;
        return 0LL;
      }
      v10 += 2;
    }
  }
  return 0LL;
}
