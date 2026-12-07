/*
 * XREFs of ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 * Callers:
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     NtUserCountClipboardFormats
 *     NtUserGetUpdatedClipboardFormats
 * Callees:
 *     ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsFmtBlocked@@YAHI@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CountNumClipFormatForIL(const struct tagUIPI_INFO *a1, __int64 a2)
{
  unsigned int *v2; // rdi
  unsigned int v3; // ebx
  int v5; // esi
  unsigned int *v6; // rbp
  int v7; // eax
  __int64 v8; // xmm0_8
  unsigned int v9; // eax
  char v10; // al
  unsigned int v11; // ecx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-10h]

  v2 = *(unsigned int **)(a2 + 128);
  v3 = 0;
  if ( v2 )
  {
    v5 = *(_DWORD *)(a2 + 136);
    if ( v5 )
    {
      v6 = v2 + 5;
      do
      {
        --v5;
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v10 = IsClipFormatVisibleToConsumer(*v2, (const struct tagUIPI_INFO *)v6, a1);
        }
        else
        {
          v7 = *((_DWORD *)a1 + 2);
          v13 = *(_QWORD *)a1;
          v8 = *(_QWORD *)v6;
          v14 = v7;
          v9 = v6[2];
          v15 = v8;
          v16 = v9;
          v10 = (unsigned int)CheckClipboardAccessForIntegrityLevel(&v15, (__int64)&v13)
             || !(unsigned int)IsFmtBlocked(*v2);
        }
        v11 = v3 + 1;
        if ( !v10 )
        {
          v11 = v3;
        }
        v2 += 8;
        v6 += 8;
        v3 = v11;
      }
      while ( v5 );
    }
  }
  return v3;
}
