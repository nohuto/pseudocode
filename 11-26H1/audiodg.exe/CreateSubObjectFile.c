/*
 * XREFs of ?CreateSubObjectFile@@YAJPEAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEGPEAPEAX@Z
 * Callers:
 *     ?AllocateCrossProcessAudioDspMemory@CAudioDg_Driver@@UEAAJIKPEAPEAXPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     memcpy_s_1
 */

__int64 __fastcall CreateSubObjectFile(void *a1, const void **a2, const void *a3, __int64 a4, HANDLE *a5)
{
  rsize_t v8; // rsi
  char *v9; // r14
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  bool v12; // cc
  __int64 v13; // rax
  const void *v14; // r8
  NTSTATUS v15; // eax
  unsigned int v16; // eax
  unsigned __int64 v17; // rdx
  unsigned int v18; // esi
  unsigned __int64 v19; // rdx
  _WORD v20[2]; // [rsp+60h] [rbp-41h] BYREF
  int v21; // [rsp+64h] [rbp-3Dh]
  char *v22; // [rsp+68h] [rbp-39h]
  PHANDLE FileHandle; // [rsp+70h] [rbp-31h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  FileHandle = a5;
  v8 = 2 * (unsigned int)*((unsigned __int16 *)a2 + 8) + 8;
  v9 = (char *)operator new[]((unsigned int)v8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v12 = (unsigned __int64)a2[3] <= 7;
    v13 = *((unsigned __int16 *)a2 + 8);
    v21 = 0;
    v22 = v9;
    v20[0] = v8;
    v20[1] = v8;
    if ( v12 )
    {
      v14 = a2;
    }
    else
    {
      v14 = *a2;
    }
    memcpy_s_1(v9, v8, v14, 2 * v13);
    memcpy_s_1(&v9[2 * *((unsigned __int16 *)a2 + 8)], (unsigned int)v8 - 2 * *((unsigned __int16 *)a2 + 8), a3, 8uLL);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
    ObjectAttributes.RootDirectory = a1;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)v20;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    IoStatusBlock = 0LL;
    v15 = NtCreateFile(FileHandle, 3u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 0, FILE_OPEN, 0, 0LL, 0);
    if ( v15 >= 0 )
    {
      v19 = (unsigned __int64)a2[3];
      if ( v19 > 7 )
      {
        std::_Deallocate<16>((void *)*a2, 2 * v19 + 2);
      }
      result = 0LL;
    }
    else
    {
      v16 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x1BA,
              (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
              (const char *)(unsigned int)v15);
      v17 = (unsigned __int64)a2[3];
      v18 = v16;
      if ( v17 > 7 )
      {
        std::_Deallocate<16>((void *)*a2, 2 * v17 + 2);
      }
      result = v18;
    }
    *(_WORD *)a2 = 0;
    a2[2] = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      410LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
      (const char *)0x8007000ELL);
    v10 = (unsigned __int64)a2[3];
    if ( v10 > 7 )
    {
      std::_Deallocate<16>((void *)*a2, 2 * v10 + 2);
    }
    a2[2] = 0LL;
    *(_WORD *)a2 = 0;
    result = 2147942414LL;
  }
  a2[3] = (const void *)7;
  return result;
}
