/*
 * XREFs of RtlGetFeatureToggleConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     __ft_array_insert
 *     __ft_marker_array_lower_bound
 *     __ft_marker_array_set_flags
 *     __ft_process_marker_get_handle
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpFtQueryConfiguration
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

unsigned __int64 __fastcall RtlGetFeatureToggleConfiguration(unsigned int a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  BOOL v5; // r14d
  int v6; // ebp
  __int64 v7; // rbx
  signed __int64 v8; // rax
  unsigned __int64 Configuration; // rdi
  int v11; // eax
  __int64 handle; // rbx
  _QWORD *v13; // rax

  v3 = HIDWORD(a2);
  v5 = (HIDWORD(a2) & 0xE000000) != 0x8000000 && (HIDWORD(a2) & 0x700000) != 0x400000;
  v6 = 0;
  v7 = 0LL;
  if ( v5 )
  {
    RtlAcquireSRWLockShared(&stru_1801D8E30);
    v8 = _ft_marker_array_lower_bound(&_ft_g_api_info, a1);
    if ( v8 < qword_1801D8E08 && *(_DWORD *)(_ft_g_api_info + 12 * v8) == a1 )
    {
      v7 = *(_QWORD *)(_ft_g_api_info + 12 * v8 + 4);
      v6 = 1;
    }
    RtlReleaseSRWLockShared(&stru_1801D8E30);
    if ( v6 )
    {
      if ( (v7 & 0x100) == 0 )
      {
        return v7;
      }
    }
  }
  Configuration = RtlpFtQueryConfiguration(a1, a2);
  v11 = Configuration & 0xF;
  if ( v6 )
  {
    Configuration = __PAIR64__(HIDWORD(v7), v7 & 0xFFFFFEFF | ((((unsigned int)Configuration >> 8) & 1) << 8));
  }
  if ( v5 || v11 )
  {
    RtlAcquireSRWLockExclusive(&stru_1801D8E30);
    _ft_marker_array_set_flags(&_ft_g_api_info, a1, Configuration);
    if ( !v6 && (v3 & 0xE000000) == 0x6000000 )
    {
      handle = _ft_process_marker_get_handle(a1);
      if ( handle )
      {
        v13 = _ft_array_insert(&qword_1801D8E18, &qword_1801D8E20, &qword_1801D8E28, 8LL, qword_1801D8E20);
        if ( v13 )
        {
          *v13 = handle;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&stru_1801D8E30);
  }
  return Configuration;
}
