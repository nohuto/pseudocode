/*
 * XREFs of ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z
 *     SHELL32_SHUICommandFromGUID
 * Callees:
 *     __
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _CreateCommandObject(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  GUID **v3; // r11
  unsigned int v4; // r9d
  struct _GUID *v5; // rdx
  int v6; // r9d
  __int64 v7; // r10

  *a3 = 0LL;
  v3 = &off_18075BB28;
  v4 = 0;
  v5 = a1;
  while ( v4 < 3 )
  {
    if ( _(&v3[2 * v4]->Data1, v5) )
    {
      return ((__int64 (__fastcall *)(_QWORD, GUID *))v3[v7 + 1])(0LL, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c);
    }
    v4 = v6 + 1;
  }
  return 2147500037LL;
}
