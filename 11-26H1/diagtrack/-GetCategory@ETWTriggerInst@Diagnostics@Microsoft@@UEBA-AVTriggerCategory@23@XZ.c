/*
 * XREFs of ?GetCategory@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AVTriggerCategory@23@XZ @ 0x180152A50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ETWTriggerInst::GetCategory(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // rdi
  _QWORD *v6; // rbp
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  char v9; // al
  __int64 v10; // rax
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // r8

  v2 = *(_QWORD *)(a1 + 576);
  if ( v2 )
    v5 = (_QWORD *)(v2 + 16);
  else
    v5 = &unk_180487AB8;
  v6 = v5;
  if ( v5[3] > 7uLL )
    v6 = (_QWORD *)*v5;
  v7 = v5[2];
  v8 = 18LL;
  if ( v7 <= 0x12 )
    v8 = v7;
  if ( (unsigned int)_o__wcsnicmp(v6, L"MicrosoftTelemetry", v8) || (_DWORD)v7 != 18 )
  {
    v12 = 20LL;
    if ( v7 <= 0x14 )
      v12 = v7;
    if ( (unsigned int)_o__wcsnicmp(v6, L"WindowsCoreTelemetry", v12) || (_DWORD)v7 != 20 )
    {
      v13 = 4LL;
      v14 = 4LL;
      if ( v7 <= 4 )
        v14 = v7;
      if ( (unsigned int)_o__wcsnicmp(v6, L"MSPG", v14) || (_DWORD)v7 != 4 )
      {
        if ( v7 <= 4 )
          v13 = v7;
        if ( (unsigned int)_o__wcsnicmp(v6, L"ARIA", v13) || (_DWORD)v7 != 4 )
        {
LABEL_26:
          *a2 = 0;
          return a2;
        }
      }
    }
  }
  v9 = *(_BYTE *)(a1 + 1080);
  if ( v9 )
  {
    *a2 = v9;
    return a2;
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
  if ( (v10 & 0x800000000000LL) != 0 )
  {
    *a2 = 3;
    return a2;
  }
  if ( (v10 & 0x400000000000LL) == 0 )
  {
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      *a2 = 1;
      return a2;
    }
    goto LABEL_26;
  }
  *a2 = 2;
  return a2;
}
