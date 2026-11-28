/*
 * XREFs of RegDeleteTreeW @ 0x18006C790
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800E8A34 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1801097A0 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     RegDeleteTreeA @ 0x18010F5D0 (RegDeleteTreeA.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x180124760 (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x18012F140 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1801492A0 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     RegDeleteKeyExInternalW @ 0x18006D600 (RegDeleteKeyExInternalW.c)
 *     DeleteAllKeyValues @ 0x1800E28C8 (DeleteAllKeyValues.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

LSTATUS __stdcall RegDeleteTreeW(HKEY hKey, LPCWSTR lpSubKey)
{
  char *Heap; // rax
  char *v5; // rsi
  WCHAR *v6; // r12
  LSTATUS v7; // ebp
  int v8; // r14d
  __int64 v9; // rdi
  LSTATUS v10; // eax
  __int64 v11; // rdx
  LSTATUS v12; // eax
  char *v13; // rbx
  int v14; // eax
  __int64 v15; // rax
  LSTATUS v16; // edi
  DWORD cchName; // [rsp+90h] [rbp+18h] BYREF
  HKEY hKeya; // [rsp+98h] [rbp+20h] BYREF

  hKeya = 0LL;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v5 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  v6 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  if ( v6 )
  {
    if ( !lpSubKey || !*lpSubKey || RtlCreateUnicodeString((PUNICODE_STRING)(v5 + 8), lpSubKey) )
    {
      v8 = 0;
      *(_QWORD *)v5 = hKey;
      v7 = 0;
      while ( 1 )
      {
        if ( v8 < 0 )
          goto LABEL_22;
        v7 = RegOpenKeyExInternalW(
               *(HKEY *)&v5[24 * v8],
               *(PCWSTR *)&v5[24 * v8 + 16],
               0,
               0x2000000u,
               (PHANDLE)&hKeya,
               0LL);
        v9 = 8LL;
        if ( v7 )
          goto LABEL_19;
        cchName = 257;
        v10 = RegEnumKeyExW(hKeya, 0, v6, &cchName, 0LL, 0LL, 0LL, 0LL);
        v7 = v10;
        if ( v10 == 259 )
        {
          v11 = *(_QWORD *)&v5[24 * v8 + 16];
          if ( v11 )
            v12 = RegDeleteKeyExInternalW(*(_QWORD *)&v5[24 * v8], v11, 0LL, 0LL, 0LL);
          else
            v12 = DeleteAllKeyValues(hKey);
          v7 = v12;
          RegCloseKey(hKeya);
          if ( v7 )
            goto LABEL_19;
          v13 = &v5[24 * v8];
          RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 8));
          *(_OWORD *)(v13 + 8) = 0LL;
          if ( v8 > 0 )
          {
            RegCloseKey(*(HKEY *)&v5[24 * v8]);
            *(_QWORD *)&v5[24 * v8] = 0LL;
          }
          v14 = -1;
        }
        else
        {
          if ( v10 )
          {
            RegCloseKey(hKeya);
            goto LABEL_19;
          }
          if ( v8 + 1 >= 512
            || (v6[cchName] = 0, !RtlCreateUnicodeString((PUNICODE_STRING)&v5[16 * v8 + 32 + 8 * v8], v6)) )
          {
            RegCloseKey(hKeya);
            v7 = 8;
LABEL_19:
            if ( v8 > 0 )
            {
              do
              {
                RtlFreeUnicodeString((PUNICODE_STRING)&v5[24 * v8 + 8]);
                RegCloseKey(*(HKEY *)&v5[24 * v8--]);
              }
              while ( v8 > 0 );
              v15 = 8LL;
              v9 = (__int64)v5;
            }
            else
            {
              v15 = (__int64)v5;
            }
            RtlFreeUnicodeString((PUNICODE_STRING)(v15 + v9));
            goto LABEL_22;
          }
          *(_QWORD *)&v5[24 * v8 + 24] = hKeya;
          v14 = 1;
        }
        v8 += v14;
      }
    }
    v7 = 8;
LABEL_22:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v16 = v7;
  }
  else
  {
    v16 = 8;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return v16;
}
